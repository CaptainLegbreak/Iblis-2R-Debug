// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143966160;
struct Object_14396CDC0;
struct Object_14396CDC0_1;
struct Object_143966160
{
    void* _unk0x00[7];
};
struct Object_14396CDC0
{
    char _unk0x00[0x38];
};

bool sub_0000000143965420(void*, void*, void*);   // 0x0000000143965420
void* sub_00000001439664F0(void*, void*, void*);   // 0x00000001439664F0
void* sub_0000000143968570(void*);   // 0x0000000143968570
void* sub_000000014396CDC0(Object_14396CDC0*, Object_14396CDC0_1*);   // 0x000000014396CDC0

// 0x0000000143966160
void* sub_0000000143966160(Object_14396CDC0* pArg1, Object_14396CDC0* pArg2, unsigned char nArg3)
{
    if (pArg1 != pArg2)
    {
        Object_14396CDC0* pLocal1 = pArg1;
        while ((++pLocal1) != pArg2)
        {
            Object_14396CDC0* pLocal2 = pLocal1;
            Object_143966160 tLocal3;
            tLocal3 = *(Object_143966160*)sub_0000000143968570(pLocal1);
            if (sub_0000000143965420(&nArg3, &tLocal3, pArg1))
            {
                ++pLocal2;
                sub_00000001439664F0(pArg1, pLocal1, pLocal2);
                sub_000000014396CDC0(pArg1, (Object_14396CDC0_1*)sub_0000000143968570(&tLocal3));
            }
            else
            {
                for (Object_14396CDC0* pLocal4 = pLocal2; sub_0000000143965420(&nArg3, &tLocal3, --pLocal4); pLocal2 = pLocal4)
                {
                    sub_000000014396CDC0(pLocal2, (Object_14396CDC0_1*)sub_0000000143968570(pLocal4));
                }
                sub_000000014396CDC0(pLocal2, (Object_14396CDC0_1*)sub_0000000143968570(&tLocal3));
            }
        }
    }
    return pArg2;
}
