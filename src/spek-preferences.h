#pragma once

#include <wx/fileconf.h>
#include <wx/intl.h>

class SpekPreferences
{
public:
    static SpekPreferences& get();

    void init();
    wxString get_language();
    void set_language(const wxString& value);
    bool get_hide_full_path();
    void set_hide_full_path(bool value);
    bool get_show_detailed_description();
    void set_show_detailed_description(bool value);
    int get_window_width();
    int get_window_height();

private:
    SpekPreferences();
    SpekPreferences(const SpekPreferences&);
    void operator=(const SpekPreferences&);

    wxLocale *locale;
    wxFileConfig *config;
};
