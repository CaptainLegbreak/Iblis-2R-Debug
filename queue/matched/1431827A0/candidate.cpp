// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431827A0;
struct Object_1431827A0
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
    char _unk0x229[0xF];
    void* p238;                             // 0x238
};

extern char g_0000000147F61698[];   // 0x0000000147F61698
extern char g_000000014B079318[];   // 0x000000014B079318
void sub_00000001414C4120(void*);   // 0x00000001414C4120
void sub_00000001431701B0(void*);   // 0x00000001431701B0
void* sub_0000000143182870(void*);   // 0x0000000143182870
float sub_0000000143187550(void*, void*);   // 0x0000000143187550

// 0x00000001431827A0
void sub_00000001431827A0(void* pArg1)
{
    ((Object_1431827A0*)pArg1)->p00 = g_0000000147F61698;
    if (((Object_1431827A0*)pArg1)->p238)
    {
        sub_0000000143187550(g_000000014B079318, sub_0000000143182870(pArg1));
        ((Object_1431827A0*)pArg1)->p238 = nullptr;
    }
    sub_00000001414C4120(&((Object_1431827A0*)pArg1)->n228);
    sub_00000001414C4120(&((Object_1431827A0*)pArg1)->n220);
    sub_00000001414C4120(&((Object_1431827A0*)pArg1)->n218);
    sub_00000001414C4120(&((Object_1431827A0*)pArg1)->n210);
    sub_00000001414C4120(&((Object_1431827A0*)pArg1)->n208);
    sub_00000001431701B0(pArg1);
}
