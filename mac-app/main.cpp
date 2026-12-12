// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/prototype2_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class Prototype2App : public rex::app::TitleApp {
 public:
  Prototype2App() : TitleApp("prototype2", kPPCImageConfig) {
    prototype2::PreferSynchronousShaderCompilation();
  }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(Prototype2App)
