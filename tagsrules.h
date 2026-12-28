// tagsrules.h

#include <stddef.h>

#define TERMCLASS "St"

static const Rule rules[] = {
    /* xprop(1):
     *  WM_CLASS(STRING) = instance, class
     *  WM_NAME(STRING) = title

       xprop | awk '
    /^WM_CLASS/{sub(/.* =/, "instance:"); sub(/,/, "\nclass:"); print}
    /^WM_NAME/{sub(/.* =/, "title:"); print}'
    */

    /* ------------------------------------------------------------------------------------------------ */
    /*                                              BROWSER                                             */
    /* ------------------------------------------------------------------------------------------------ */
    /* class                instance            title               tags mask   iscentered  isfloating  monitor */
    { "qutebrowser",        NULL,               NULL,                   1 << 8,     0,          0,          -1 },
    { "firefox",            "Navigator",        NULL,                   1 << 8,     0,          0,          -1 },
    { "firefox",            "Navigator",        "About Mozilla Firefox",1 << 8,     1,          1,          -1 },
    { "firefox",            "Toolkit",          "Picture-in-Picture",   1 << 5,     0,          0,          -1 },
    { "librewolf",          "Navigator",        NULL,                   1 << 8,     0,          0,          -1 },
    { "librewolf",          "Navigator",        "About Mozilla Firefox",1 << 8,     1,          1,          -1 },
    { "librewolf",          "Toolkit",          "Picture-in-Picture",   1 << 5,     0,          0,          -1 },
    { "electron",           "electron",         "WhatsApp",             1 << 6,     0,          0,          -1 },
    { "Chromium",           "chromium",         NULL,                   1 << 7,     0,          0,          -1 },
    { "Tor Browser",        NULL,               NULL,                   1 << 7,     0,          0,          -1 },
    { "Tor Browser",        NULL,               "About Tor Browser",    1 << 7,     1,          1,          -1 },
    { "Helium",             "helium",           NULL,                   1 << 7,     0,          0,          -1 },

    /* ------------------------------------------------------------------------------------------------ */
    /*                                              APPs                                                */
    /* ------------------------------------------------------------------------------------------------ */
    /* class                instance            title               tags mask   iscentered  isfloating  monitor */
    { "Gimp",               NULL,               NULL,                   0,          0,          1,          -1 },
    { "TelegramDesktop",    NULL,               NULL,                   1 << 6,     0,          0,          -1 },
    { "WhatsApp",           "whatsapp",         "WhatsApp",             1 << 6,     0,          0,          -1 },
    { "signal",             "signal",           NULL,                   1 << 6,     0,          0,          -1 },
    { "mpv",                NULL,               NULL,                   1 << 5,     0,          0,          -1 },
    { "tidal-hifi",         "tidal-hifi",       NULL,                   1 << 3,     0,          0,          -1 },
    { "obs",                "obs",              NULL,                   1 << 4,     0,          0,          -1 },
    { "vesktop",            "vesktop",          NULL,                   1 << 4,     0,          0,          -1 },
    { "Galculator",         "galculator",       NULL,                   0,          0,          1,          -1 },
    { "Gucharmap",          NULL,               NULL,                   0,          1,          1,          -1 },
    { "Peek",               "peek",             NULL,                   0,          0,          1,          -1 },
    { "Tk",                 "tk",               NULL,                   0,          1,          1,          -1 },
    { "Sxiv",               NULL,               NULL,                   0,          0,          1,          -1 },
    { "Nitrogen",           NULL,               NULL,                   0,          1,          1,          -1 },
    { "Nsxiv",              NULL,               NULL,                   0,          0,          1,          -1 },
    { "GoWindow",           NULL,               NULL,                   0,          0,          1,          -1 },
    { NULL,                 "screensaver",      NULL,                   0,          0,          0,          -1 },
    { NULL,                 "splogs",           "splogs",               0,          1,          1,          -1 },
    { "Display",            "display",          NULL,                   0,          1,          1,          -1 },
    { "Nsxiv",              "nsxiv",            NULL,                   0,          1,          1,          -1 },
    { "Nsxiv",              "fontpreview",      NULL,                   0,          0,          0,          -1 },
    { "Dragon-drop",        "dragon-drop",      NULL,                   ~0,         0,          0,          -1 },
    { "Gcr-prompter",       "gcr-prompter",     NULL,                   0,          1,          1,          -1 },
    { "zenity",             "zenity",           NULL,                   0,          1,          1,          -1 },
    { "eden",               "eden",             NULL,                   1 << 4,     0,          0,          -1 },

    /* ------------------------------------------------------------------------------------------------ */
    /*                                              SCRATCHPADS                                         */
    /* ------------------------------------------------------------------------------------------------ */
    /* class                instance        title               tags mask           iscentered  isfloating  monitor */
    { NULL,                 "spterm",       NULL,               SPTAG(SP_TERM),         0,          1,          -1 },
    { NULL,                 "spfm",         NULL,               SPTAG(SP_FILE),         0,          1,          -1 },
    { NULL,                 "spmusic",      NULL,               SPTAG(SP_MUSIC),        1,          1,          -1 },
    { NULL,                 "spnews",       NULL,               SPTAG(SP_NEWS),         0,          1,          -1 },
    { NULL,                 "sphtop",       NULL,               SPTAG(SP_HTOP),         0,          1,          -1 },
    { NULL,                 "spmarks",      NULL,               SPTAG(SP_MARKS),        1,          1,          -1 },
    { TERMCLASS,            "spcalc",       NULL,               SPTAG(SP_CALC),         1,          1,          -1 },
    { NULL,                 "spai",         NULL,               SPTAG(SP_CHAT),         0,          1,          -1 },
    { NULL,                 "spsf",         NULL,               SPTAG(SP_SHARE),        0,          1,          -1 },
    { NULL,                 "spsf",         NULL,               SPTAG(SP_SHARESEND),    0,          1,          -1 },
    { NULL,                 "spvim",        NULL,               SPTAG(SP_NVIM),         1,          1,          -1 },
    { NULL,                 "sptransen",    NULL,               SPTAG(SP_TRANS),        1,          1,          -1 },
    { NULL,                 "sptranses",    NULL,               SPTAG(SP_TRANSES),      1,          1,          -1 },
    { NULL,                 "spdefine",     NULL,               SPTAG(SP_DEFINE),       1,          1,          -1 },
    { NULL,                 "spdefinees",   NULL,               SPTAG(SP_DEFINEES),     1,          1,          -1 },
    { NULL,                 "spmixer",      NULL,               SPTAG(SP_MIXER),        1,          1,          -1 },
    { NULL,                 "spmail",       NULL,               SPTAG(SP_NEOMUTT),      1,          1,          -1 },
    { NULL,                 "sptwitch",     NULL,               SPTAG(SP_TWITCH),       1,          1,          -1 },
    { NULL,                 "spswitch",     NULL,               SPTAG(SP_SWITCH),       1,          1,          -1 },
    { NULL,                 "spclip",       NULL,               SPTAG(SP_CLIP),         1,          1,          -1 },
    { NULL,                 "sptrans",      "term-trans.sh",    0,          1,          1,          -1 },
    { NULL,                 "spmarkdown",   NULL,               0,          1,          1,          -1 },
    { "spfloat",            "spfloat",      NULL,               0,          1,          1,          -1 },
};
