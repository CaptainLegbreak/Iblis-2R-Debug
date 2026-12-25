// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1419814F0)(void*, void*, int, void*, void*);
struct Object_1419814F0;
struct Object_1419814F0_1;
struct Object_1419814F0_1
{
    char _unk0x00[0x68];
    Fn_1419814F0 p68;                       // 0x68
};
struct Object_1419814F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x402];
    int n404;                               // 0x404
    int n408;                               // 0x408
    char _unk0x40C[0x4];
    unsigned char n410;                     // 0x410
    char _unk0x411[0xA27];
    int nE38;                               // 0xE38
    char _unk0xE3C[0x4];
    unsigned char nE40;                     // 0xE40
    char _unk0xE41[0xF];
    unsigned char nE50;                     // 0xE50
    char _unk0xE51[0xF];
    unsigned char nE60;                     // 0xE60
};

void* sub_000000014033CCD0();   // 0x000000014033CCD0
void* sub_0000000141980F60(void*);   // 0x0000000141980F60
void* sub_0000000141981320(void*);   // 0x0000000141981320
void* sub_0000000141981370(void*);   // 0x0000000141981370
void* sub_00000001419813C0(void*);   // 0x00000001419813C0
void* sub_0000000141984C80(void*);   // 0x0000000141984C80
int sub_0000000141985240(void*);   // 0x0000000141985240
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419814F0
void* sub_00000001419814F0(Object_1419814F0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n404 = 0;
    pArg1->n408 = 0;
    sub_0000000141980F60(&pArg1->n410);
    pArg1->nE38 = 0;
    sub_0000000141981320(&pArg1->nE40);
    sub_0000000141981370(&pArg1->nE50);
    sub_00000001419813C0(&pArg1->nE60);
    LogWrite((char const*)"PlatformServices", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 72, (char const*)"GetAuthSessionTicket");
    Object_1419814F0_1** pLocal1 = (Object_1419814F0_1**)sub_000000014033CCD0();
    if (pLocal1)
    {
        Fn_1419814F0 pLocal2 = (*pLocal1)->p68;
        int nLocal3 = sub_0000000141985240(&pArg1->n01);
        void* pLocal4 = sub_0000000141984C80(&pArg1->n01);
        pArg1->n408 = pLocal2(pLocal1, pLocal4, nLocal3, &pArg1->n404, nullptr);
    }
    else
        pArg1->n408 = 0;
    LogWrite((char const*)"PlatformServices", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 83, (char const*)"get auth session ticket %u", pArg1->n408);
    return pArg1;
}
