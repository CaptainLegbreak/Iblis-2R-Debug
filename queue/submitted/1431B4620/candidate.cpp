// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B4620;
struct Object_1431B4620
{
    void* p00;                              // 0x00
    char _unk0x08[0x200];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x17];
    void* p240;                             // 0x240
};

extern char g_000000014807A8E8[];   // 0x000000014807A8E8
extern char g_000000014B079498[];   // 0x000000014B079498
void sub_00000001414C4120(void*);   // 0x00000001414C4120
void sub_00000001431701B0(void*);   // 0x00000001431701B0
void* sub_00000001431B46F0(void*);   // 0x00000001431B46F0
float sub_00000001431BDC90(void*, void*);   // 0x00000001431BDC90

// 0x00000001431B4620
void sub_00000001431B4620(void* pArg1)
{
    ((Object_1431B4620*)pArg1)->p00 = g_000000014807A8E8;
    if (((Object_1431B4620*)pArg1)->p240)
    {
        sub_00000001431BDC90(g_000000014B079498, sub_00000001431B46F0(pArg1));
        ((Object_1431B4620*)pArg1)->p240 = nullptr;
    }
    sub_00000001414C4120(&((Object_1431B4620*)pArg1)->n228);
    sub_00000001414C4120(&((Object_1431B4620*)pArg1)->n220);
    sub_00000001414C4120(&((Object_1431B4620*)pArg1)->n218);
    sub_00000001414C4120(&((Object_1431B4620*)pArg1)->n210);
    sub_00000001414C4120(&((Object_1431B4620*)pArg1)->n208);
    sub_00000001431701B0(pArg1);
}
