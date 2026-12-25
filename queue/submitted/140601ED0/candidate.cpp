// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601ED0;
struct Object_140601ED0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void sub_00000001406058F0(void*);   // 0x00000001406058F0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840

// 0x0000000140601ED0
void sub_0000000140601ED0(int nArg1)
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140601ED0** pLocal2 = (Object_140601ED0**)sub_000000014060E560(pLocal1);
    for (Object_140601ED0** pLocal3 = (Object_140601ED0**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140601ED0* pLocal4 = *pLocal2;
        if (pLocal4->n04 == nArg1)
            sub_00000001406058F0(pLocal4);
    }
}
