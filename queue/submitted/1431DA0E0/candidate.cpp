// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431DA0E0;
struct Object_1431DA0E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1F8];
    unsigned char n200;                     // 0x200
    unsigned char n201;                     // 0x201
    char _unk0x202[0x6];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                     // 0x210
    unsigned char n211;                     // 0x211
    char _unk0x212[0x6];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    void* p228;                             // 0x228
};

extern char g_000000014813D180[];   // 0x000000014813D180
extern char g_000000014AF7A4B0[];   // 0x000000014AF7A4B0
void* sub_00000001414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_00000001431865C0(void*, int);   // 0x00000001431865C0

// 0x00000001431DA0E0
void* sub_00000001431DA0E0(Object_1431DA0E0* pArg1)
{
    sub_00000001431865C0(pArg1, 7);
    pArg1->p00 = g_000000014813D180;
    pArg1->n200 = 0;
    pArg1->n201 = 0;
    void* pLocal1 = &pArg1->n208;
    sub_00000001414C1D70(pLocal1, g_000000014AF7A4B0);
    pArg1->n210 = 0;
    pArg1->n211 = 1;
    void* pLocal2 = &pArg1->n218;
    sub_00000001414C1D70(pLocal2, g_000000014AF7A4B0);
    pArg1->n220 = 0;
    pArg1->p228 = nullptr;
    return pArg1;
}
