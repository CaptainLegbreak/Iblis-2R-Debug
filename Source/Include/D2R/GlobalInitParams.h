#pragma once
// What the game was started with: the command line's options and what start-up adds to them. Killshot recovered the struct (Debug only: other builds leave
// fields out). The program registers 147 options with name, type, offset and size (a table in its data and the code at 0x1402ACFC0), three of them
// second names of another; every one is the field of that name at that offset here. Fields that are no option say so.
// An assert reads GetGlobalInitParams().gameVersion, so the function returns a reference.

#pragma pack(push, 1)
struct GlobalInitParams
{
    unsigned char windowed;                 // 0x000
    char _unk0x001[0x1];
    unsigned char per;                      // 0x002
    unsigned char lq;                       // 0x003
    int gamma;                              // 0x004
    unsigned char vsync;                    // 0x008
    char aftermath[24];                     // 0x009
    char s[24];                             // 0x021
    int gametype;                           // 0x039
    int arena;                              // 0x03D
    int joinid;                             // 0x041
    char gamename[24];                      // 0x045
    char bn[24];                            // 0x05D
    char mcpip[24];                         // 0x075
    unsigned char ama;                      // 0x08D
    unsigned char pal;                      // 0x08E
    unsigned char sor;                      // 0x08F
    unsigned char nec;                      // 0x090
    unsigned char bar;                      // 0x091
    unsigned char dru;                      // 0x092
    unsigned char sin;                      // 0x093
    unsigned char war;                      // 0x094
    char name[61];                          // 0x095
    char realm[24];                         // 0x0D2
    int act;                                // 0x0EA
    unsigned char log;                      // 0x0EE
    unsigned char msglog;                   // 0x0EF
    unsigned char nosave;                   // 0x0F0
    int seed;                               // 0x0F1
    unsigned char nopk;                     // 0x0F5
    unsigned char nosound;                  // 0x0F6
    unsigned char direct;                   // 0x0F7
    int tactmode;                           // 0x0F8
    unsigned char lem;                      // 0x0FC
    unsigned char nocompress;               // 0x0FD
    unsigned char sndbkg;                   // 0x0FE
    char filter[256];                       // 0x0FF
    char username[256];                     // 0x1FF
    char password[24];                      // 0x2FF
    char address[256];                      // 0x317
    unsigned char skiplogovideo;            // 0x417
    char data[260];                         // 0x418
    char _unk0x51C[0x104];
    char locale[5];                         // 0x620
    char countrycode[3];                    // 0x625
    char mod[24];                           // 0x628
    unsigned char txt;                      // 0x640
    unsigned char norumble;                 // 0x641
    unsigned char field642;                 // 0x642  not an option; Killshot's name
    unsigned int gameFlags;                 // 0x643  not an option; Killshot's name
    unsigned char gameDifficulty;           // 0x647  not an option; Killshot's name
    char _unk0x648[0x10];
    unsigned char level658;                 // 0x658  not an option; Killshot's name
    char _unk0x659[0x3];
    unsigned short saveFlags;               // 0x65C  not an option; Killshot's name
    unsigned char ignorePlayerName[24];     // 0x65E  not an option; Killshot's name
    char modname[256];                      // 0x676  not an option; Killshot's name
    char modsavepath[256];                  // 0x776  not an option; Killshot's name
    char _unk0x876[0x158];
    unsigned char nClassId;                 // 0x9CE  not an option; Killshot's name
    unsigned char gameVersion;              // 0x9CF  a GameVersion (Classic 1, Expansion 2, Garden 3); Blizzard's spelling (assert)
    char _unk0x9D0[0x1A];
    char gamePassword[24];                  // 0x9EA  not an option; Killshot's name
    char gameDescription[24];               // 0xA02  not an option; Killshot's name
    char _unk0xA1A[0xF8];
    int leveldifference;                    // 0xB12
    int maxplayers;                         // 0xB16
    char _unk0xB1A[0x5];
    int minimumloglevel;                    // 0xB1F
    unsigned char newplayer;                // 0xB23
    unsigned char resetofflinemaps;         // 0xB24
    unsigned char enablerespec;             // 0xB25
    int players;                            // 0xB26
    char gamesite[24];                      // 0xB2A
    unsigned char assettestmode;            // 0xB42
    unsigned char forcedesktop;             // 0xB43
    unsigned char rare;                     // 0xB44
    unsigned char unique;                   // 0xB45
    unsigned char nodelbad;                 // 0xB46
    unsigned char questall;                 // 0xB47
    unsigned char cheats;                   // 0xB48
    int gpudebuggrouplevel;                 // 0xB49
    unsigned char crash;                    // 0xB4D
    int m;                                  // 0xB4E
    unsigned char minfo;                    // 0xB52
    int md;                                 // 0xB53
    unsigned char safe;                     // 0xB57
    unsigned char teen;                     // 0xB58
    unsigned char enablefilewatch;          // 0xB59
    unsigned char noinputqueue;             // 0xB5A
    unsigned char meshheapon;               // 0xB5B
    unsigned char textureheapdisabled;      // 0xB5C
    unsigned char forceposeupdates;         // 0xB5D
    unsigned char memmon;                   // 0xB5E
    unsigned char prismcpuvalidation;       // 0xB5F
    unsigned char prismgpuvalidation;       // 0xB60
    unsigned char prismvalidation;          // 0xB61
    unsigned char breaklevel;               // 0xB62
    unsigned char buildbins;                // 0xB63
    unsigned char enablerotw;               // 0xB64
    unsigned char generatedocs;             // 0xB65  no option by this name in the program; Killshot's name
    char consoledata[260];                  // 0xB66
    char consoleplatform[24];               // 0xC6A
    char gameversion[24];                   // 0xC82
    int additionalstash;                    // 0xC9A
    unsigned char animcapture;              // 0xC9E
    int animcapturelevel;                   // 0xC9F
    int animcaptureframes;                  // 0xCA3
    int animcaptureblend;                   // 0xCA7
    int animcapturewidth;                   // 0xCAB
    int animcaptureheight;                  // 0xCAF
    char imguihost[256];                    // 0xCB3
    char gfx[24];                           // 0xDB3
    unsigned char nm;                       // 0xDCB
    unsigned char forceconsole;             // 0xDCC
    char platformtier[24];                  // 0xDCD
    unsigned char lowendsprites;            // 0xDE5
    unsigned char i;                        // 0xDE6
    char character[256];                    // 0xDE7
    unsigned char smoketest;                // 0xEE7
    unsigned char extended;                 // 0xEE8
    unsigned char perftest;                 // 0xEE9
    unsigned char bvt;                      // 0xEEA
    unsigned char perftestNoStats;          // 0xEEB  Blizzard's spelling (assert)
    char bvttype[780];                      // 0xEEC
    int bvtwalkcycles;                      // 0x11F8
    unsigned char bvtkeepalive;             // 0x11FC
    char bvtgamename[260];                  // 0x11FD
    int perftesttype;                       // 0x1301
    int perftesttime;                       // 0x1305
    char perftestname[260];                 // 0x1309
    char perftestout[260];                  // 0x140D
    unsigned char perfsumonfinish;          // 0x1511
    char perfacts[260];                     // 0x1512
    unsigned char perfnorepeatbiomes;       // 0x1616
    int perfgeneratemonster;                // 0x1617
    char perfbiomes[260];                   // 0x161B
    char perfids[260];                      // 0x171F
    char perfclasses[260];                  // 0x1823
    unsigned char perfspamskill;            // 0x1927
    char perfnpcs[260];                     // 0x1928
    int perfmonstercount;                   // 0x1A2C
    int perfgotolevel;                      // 0x1A30
    int perfskilllevel;                     // 0x1A34
    char perftranslateplayer[260];          // 0x1A38
    int perftranslatedelay;                 // 0x1B3C
    int perftestdefault;                    // 0x1B40
    int perfspeedup;                        // 0x1B44
    char perfmonsters[260];                 // 0x1B48
    int perffreezeuntilready;               // 0x1C4C
    int perfplayerclass;                    // 0x1C50
    char perfplayerskills[260];             // 0x1C54
    char perfnpcrskills[260];               // 0x1D58
    unsigned char perfenable;               // 0x1E5C
    unsigned char record;                   // 0x1E5D
    unsigned char playback;                 // 0x1E5E
    unsigned char noaccountprompts;         // 0x1E5F
    unsigned char oldmouse;                 // 0x1E60
    unsigned char devtelem;                 // 0x1E61
    unsigned char noprofiler;               // 0x1E62
    unsigned char checklegal;               // 0x1E63
    unsigned char uselocalserver;           // 0x1E64
    unsigned char nodrs;                    // 0x1E65
    unsigned char forcehandheld;            // 0x1E66
    unsigned char allowsdtogglegarden;      // 0x1E67
};
#pragma pack(pop)

static_assert(sizeof(GlobalInitParams) == 0x1E68);

// iblis: differs Blizzard returns a reference
GlobalInitParams& GetGlobalInitParams();   // 0x00000001403341C0
