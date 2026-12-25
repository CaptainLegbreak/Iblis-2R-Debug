// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F7970;
struct Object_1416F7970
{
    char _unk0x00[0x28];
};

extern char g_000000014ADCA8A0[];   // 0x000000014ADCA8A0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416FC790(void*);   // 0x00000001416FC790
void sub_00000001416FC910(void*);   // 0x00000001416FC910
void* sub_00000001416FCB40(void*);   // 0x00000001416FCB40

// 0x00000001416F7970
void sub_00000001416F7970(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(pArg1);
    void* pLocal2 = g_000000014ADCA8A0;
    Object_1416F7970* pLocal3 = (Object_1416F7970*)sub_00000001416FC790(pLocal2);
    for (Object_1416F7970* pLocal4 = (Object_1416F7970*)sub_00000001416FCB40(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1416F7970* pLocal5 = pLocal3;
        Object_1416F7970* pLocal6 = pLocal5;
        int* pLocal7 = (int*)sub_0000000140689B60(pLocal6);
        for (int* pLocal8 = (int*)sub_000000014068AEE0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            int nLocal9 = *pLocal7;
            if (sub_0000000141133560(pLocal1, nLocal9))
                sub_000000014109B230(pLocal1, nLocal9);
        }
    }
    sub_00000001416FC910(g_000000014ADCA8A0);
}
