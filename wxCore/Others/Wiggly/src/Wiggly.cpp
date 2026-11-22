#include <wx/wx.h>
#include <wx/image.h>
#include <wx/timer.h>

namespace WigglyExample {
  class Wiggly : public wxPanel {
  public:
    Wiggly(wxWindow* parent) : wxPanel {parent} {
      SetBackgroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_WINDOW));
      
      auto newFont = GetFont();
      newFont.SetPointSize(newFont.GetPointSize() + 12);
      SetFont(newFont);
      
      Bind(wxEVT_PAINT, &Wiggly::OnPaint, this);
      Bind(wxEVT_TIMER, &Wiggly::OnTimer, this);
      
      timer.Start(60);
    }
    
    auto SetText(const wxString& text) -> void {
      this->text = text;
      Refresh();
    }
    
  private:
    auto OnPaint(wxPaintEvent&) -> void {
      static constexpr auto sins = std::array {0, 38, 71, 92, 100, 92, 71, 38, 0, -38, -71, -92, -100, -92, -71, -38};
      
      auto dc = wxPaintDC {this};
      dc.SetFont(GetFont());
      
      auto clientSize = GetClientSize();
      auto textSize = dc.GetTextExtent(text);
      
      auto pos = wxPoint {(clientSize.x - textSize.x) / 2, (clientSize.y - textSize.y) / 2};
      
      for (auto index = 0z; const auto& c : text) {
        auto sins_index = (step + index++) % sins.size();
        auto [red, green, blue] = wxImage::HSVtoRGB(wxImage::HSVValue {static_cast<double>(sins_index) / sins.size(), 1.0, 0.75});
        dc.SetTextForeground(wxColour {red, green, blue});
        
        auto [width, height] = dc.GetTextExtent(wxString(1z, c));
        dc.DrawText(wxString(1z, c), pos.x, pos.y - (sins[sins_index] * height) / 400);
        pos.x += width;
      }
    }
    
    auto OnTimer(wxTimerEvent&) -> void {
      step++;
      Refresh();
    }
    
    wxTimer timer {this};
    wxString text = "Habemus papam";
    std::size_t step = 0z;
  };
  
  class Frame1 : public wxFrame {
  public:
    Frame1() : wxFrame(nullptr, wxID_ANY, "Wiggly") {
      SetClientSize(330, 130);
      auto panel = new wxPanel(this);
      wiggly = new Wiggly(panel);
      textBox = new wxTextCtrl(panel, wxID_ANY, "Habemus papam");
      
      auto vbox = new wxBoxSizer(wxVERTICAL);
      vbox->Add(wiggly, 1, wxEXPAND | wxALL, 10);
      vbox->Add(textBox, 0, wxEXPAND | wxLEFT | wxRIGHT | wxBOTTOM, 10);
      panel->SetSizer(vbox);
      
      textBox->Bind(wxEVT_TEXT, &Frame1::OnTextChanged, this);
    }
    
  private:
    auto OnTextChanged(wxCommandEvent& evt) -> void {wiggly->SetText(evt.GetString());}
    
    Wiggly* wiggly;
    wxTextCtrl* textBox;
  };

  class Application : public wxApp {
    auto OnInit() -> bool override {
      (new Frame1())->Show();
      return true;
    }
  };
}

wxIMPLEMENT_APP(WigglyExample::Application);
