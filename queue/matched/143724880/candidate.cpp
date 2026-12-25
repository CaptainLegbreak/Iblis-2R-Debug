// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437238F0;
struct Object_143724880;
struct Object_143724880
{
    virtual void Slot0(void*, void*);
};
struct Object_1437238F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_00000001482693A4[];   // 0x00000001482693A4
bool sub_000000014371FE90(void*);   // 0x000000014371FE90
int sub_00000001437232B0(void*);   // 0x00000001437232B0
void* sub_0000000143723320(void*);   // 0x0000000143723320
int sub_00000001437238F0(Object_1437238F0*);   // 0x00000001437238F0

// 0x0000000143724880
void sub_0000000143724880(Object_1437238F0* pArg1, void* pArg2, Object_1437238F0** pArg3)
{
    if (sub_000000014371FE90(pArg2))
    {
        *pArg3 = pArg1;
        sub_00000001437238F0(pArg1);
        sub_00000001437232B0(g_00000001482693A4);
        return;
    }
    Object_143724880* pLocal1 = (Object_143724880*)sub_0000000143723320(&pArg1->n08);
    pLocal1->Slot0(pArg2, pArg3);
}
