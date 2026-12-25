// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431B44D0;
struct Object_1431B44D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1F8];
    short n200;                             // 0x200
    char _unk0x202[0x6];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x7];
    unsigned char n230;                     // 0x230
    unsigned char n231;                     // 0x231
    unsigned char n232;                     // 0x232
    char _unk0x233[0x1];
    float f234;                             // 0x234
    unsigned char n238;                     // 0x238
    char _unk0x239[0x3];
    float f23C;                             // 0x23C
    void* p240;                             // 0x240
};

extern char g_000000014807A8E8[];   // 0x000000014807A8E8
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_00000001431865C0(void*, int);   // 0x00000001431865C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431B44D0
void* sub_00000001431B44D0(Object_1431B44D0* pArg1)
{
    sub_00000001431865C0(pArg1, 2);
    pArg1->p00 = g_000000014807A8E8;
    pArg1->n200 = 0;
    void* pLocal1 = &pArg1->n208;
    sub_00000001414C1D70(pLocal1, g_000000014AF7A4B0);
    void* pLocal2 = &pArg1->n210;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    void* pLocal3 = &pArg1->n218;
    sub_00000001414C1D70(pLocal3, g_000000014AF7A4B0);
    void* pLocal4 = &pArg1->n220;
    sub_00000001414C1D70(pLocal4, g_000000014AF7A4B0);
    void* pLocal5 = &pArg1->n228;
    sub_00000001414C1D70(pLocal5, g_000000014AF7A4B0);
    pArg1->n230 = 0;
    pArg1->n231 = 0;
    pArg1->n232 = 0;
    pArg1->f234 = 0.0f;
    pArg1->n238 = 0;
    pArg1->f23C = 1.0f;
    pArg1->p240 = nullptr;
    return pArg1;
}
