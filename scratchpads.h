// scratchpads.h

#include <stddef.h>

/* constants */
#define ST "st"
#define SHELL "bash"

/* columns and rows of a fullscreen st on the laptop screen
 * (run `tput cols; tput lines` there and put your numbers here) */
#define REFCOLS 151.0f
#define REFROWS 28.0f

typedef struct {
    const char *name;
    const void *cmd;
    int cols, rows; /* size on the laptop, scaled to any monitor */
} Sp;

/* scratchpads                        name               class               execute                                    */
const char *spcmd0[]  = { ST, "-n", "spterm",     "-c", "spterm",                                                   NULL };
const char *spcmd1[]  = { ST, "-n", "spfm",                                 "-e", SHELL, "-c", "nnn.sh",            NULL };
const char *spcmd2[]  = { ST, "-n", "spmusic",    "-c", "spmusic",          "-e", SHELL, "-c", "rmpc",              NULL };
const char *spcmd3[]  = { ST, "-n", "spnews",     "-c", "spnews",           "-e", SHELL, "-c", "newsboat",          NULL };
const char *spcmd4[]  = { ST, "-n", "sphtop",     "-c", "sphtop",           "-e", SHELL, "-c", "htop",              NULL };
const char *spcmd5[]  = { ST, "-n", "spmarks",    "-c", "spmarks",          "-e", SHELL, "-c", "gms",               NULL };
const char *spcmd6[]  = { ST, "-n", "spcalc",     "-f", ":pixelsize=24",    "-e", "bc", "-lq",                      NULL };
const char *spcmd7[]  = { ST, "-n", "spai",       "-c", "spai",             "-e", SHELL, "-ic", "ollama.sh",        NULL };
const char *spcmd8[]  = { ST, "-n", "spsf",                                 "-e", SHELL, "-c", "shf",               NULL };
const char *spcmd9[]  = { ST, "-n", "spsfsend",                             "-e", SHELL, "-c", "shf --send",        NULL };
const char *spcmd10[] = { ST, "-n", "spvim",                                "-e", SHELL, "-c", "pad",               NULL };
const char *spcmd11[] = { ST, "-n", "sptransen",                            "-e", SHELL, "-ic", "translate 'en:es'",NULL };
const char *spcmd12[] = { ST, "-n", "sptranses",                            "-e", SHELL, "-ic", "translate",        NULL };
const char *spcmd13[] = { ST, "-n", "spdefine",                             "-e", SHELL, "-ic", "define",           NULL };
const char *spcmd14[] = { ST, "-n", "spdefinees",                           "-e", SHELL, "-ic", "define es:",       NULL };
const char *spcmd15[] = { ST, "-n", "spmixer",    "-c", "spmixer",          "-e", SHELL, "-c", "ncpamixer",         NULL };
const char *spcmd16[] = { ST, "-n", "spmail",     "-c", "spmail",           "-e", SHELL, "-c", "padneomutt",        NULL };
const char *spcmd17[] = { ST, "-n", "sptwitch",   "-c", "sptwitch",         "-e", SHELL, "-c", "pt",                NULL };
const char *spcmd18[] = { ST, "-n", "spswitch",   "-c", "spswitch",         "-e", SHELL, "-c", "games",             NULL };
const char *spcmd19[] = { ST, "-n", "spclip",     "-c", "spclip",           "-e", SHELL, "-c", "clipmenu",          NULL };

static Sp scratchpads[] = {
    /* name          cmd      cols rows */
    {"spterm",      spcmd0,   110, 30},  // simple terminal
    {"spfm",        spcmd1,   120, 25},  // file manager
    {"spmusic",     spcmd2,   120, 25},  // music player
    {"spnews",      spcmd3,   130, 30},  // news reader
    {"sphtop",      spcmd4,   130, 30},  // interactive process viewer
    {"spmarks",     spcmd5,   110, 25},  // bookmark manager
    {"spcalc",      spcmd6,    38, 11},  // calculator (bigger font)
    {"spai",        spcmd7,   130, 30},  // chatbot
    {"spsf",        spcmd8,    95, 22},  // shf with `nnn+dragondrop`
    {"spsfsend",    spcmd9,    95, 22},  // shf with `localsend`
    {"spvim",       spcmd10,  105, 28},  // scratchpad for coding
    {"sptransen",   spcmd11,  120, 30},  // translate 'en->es' | interactive shell
    {"sptranses",   spcmd12,  120, 30},  // translate 'es->en' | interactive shell
    {"spdefine",    spcmd13,  120, 30},  // define 'en' | interactive shell
    {"spdefinees",  spcmd14,  120, 30},  // define 'es' | interactive shell
    {"spmixer",     spcmd15,  110, 20},  // ncurses PulseAudio Mixer
    {"spmail",      spcmd16,  140, 30},  // neomutt
    {"sptwitch",    spcmd17,  110, 14},  // pytwitch
    {"spswitch",    spcmd18,  115, 15},  // switch games
    {"spclip",      spcmd19,  110, 25},  // clipboard menu
};

enum {
    SP_TERM = 0,
    SP_FILE,
    SP_MUSIC,
    SP_NEWS,
    SP_HTOP,
    SP_MARKS,
    SP_CALC,
    SP_CHAT,
    SP_SHARE,
    SP_SHARESEND,
    SP_NVIM,
    SP_TRANS,
    SP_TRANSES,
    SP_DEFINE,
    SP_DEFINEES,
    SP_MIXER,
    SP_NEOMUTT,
    SP_TWITCH,
    SP_SWITCH,
    SP_CLIP,
};
