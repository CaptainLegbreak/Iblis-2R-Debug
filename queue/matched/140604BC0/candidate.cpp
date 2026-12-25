// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140604BC0;
#pragma pack(push, 1)
struct Object_140604BC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    void* p0C;                              // 0x0C
};
#pragma pack(pop)

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
bool AllOf(void*, int);   // 0x0000000140602360
void sub_00000001406058F0(void*);   // 0x00000001406058F0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
bool sub_00000001406C02B0(int);   // 0x00000001406C02B0

// 0x0000000140604BC0
void sub_0000000140604BC0(int nArg1, int nArg2)
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140604BC0** pLocal2 = (Object_140604BC0**)sub_000000014060E560(pLocal1);
    for (Object_140604BC0** pLocal3 = (Object_140604BC0**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140604BC0* pLocal4 = *pLocal2;
        if (!sub_00000001406C02B0(pLocal4->n04))
            continue;
        if (AllOf(pLocal4->p0C, nArg1))
            continue;
        if (AllOf(pLocal4->p0C, nArg2))
            continue;
        sub_00000001406058F0(pLocal4);
    }
}
