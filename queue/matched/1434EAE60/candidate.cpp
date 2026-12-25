// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EAE60;
struct Object_1434EAE60_1;
struct Object_1434EAE60_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x13];
};
struct Object_1434EAE60
{
    char _unk0x00[0x154];
    unsigned int n154;                      // 0x154
    char _unk0x158[0x168];
    Object_1434EAE60_1* p2C0;               // 0x2C0
};

extern char g_000000014B07A1B0[];   // 0x000000014B07A1B0
extern int g_000000014B07A1C8;   // 0x000000014B07A1C8
extern char g_000000014B07BBD8[];   // 0x000000014B07BBD8
void* sub_00000001434FD3D0(void*);   // 0x00000001434FD3D0
void* sub_00000001434FDF30(void*);   // 0x00000001434FDF30
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390

// 0x00000001434EAE60
int sub_00000001434EAE60()
{
    int nLocal1 = 1;
    Object_1434EAE60* pLocal2 = (Object_1434EAE60*)sub_00000001434FD3D0(g_000000014B07A1B0);
    while (pLocal2)
    {
        for (unsigned int nLocal3 = 0; nLocal3 < pLocal2->n154; ++nLocal3)
        {
            Object_1434EAE60_1* pLocal4 = &pLocal2->p2C0[(unsigned long long)nLocal3];
            sub_000000014350A390(&pLocal4->n24, g_000000014B07BBD8);
        }
        pLocal2 = (Object_1434EAE60*)sub_00000001434FDF30(pLocal2);
    }
    g_000000014B07A1C8 = 1;
    return nLocal1;
}
