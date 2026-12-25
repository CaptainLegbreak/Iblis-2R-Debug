// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A65F0;
struct Object_1439A65F0_1;
struct Object_1439A65F0_1
{
    char _unk0x00[0x18];
};
struct Object_1439A65F0
{
    char _unk0x00[0x18];
};

bool sub_00000001439A60D0(void*, void*, void*);   // 0x00000001439A60D0
void* sub_00000001439A69D0(void*, void*, void*);   // 0x00000001439A69D0
void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A65F0
void* sub_00000001439A65F0(Object_1439A65F0* pArg1, Object_1439A65F0* pArg2, unsigned char nArg3)
{
    if (pArg1 != pArg2)
    {
        Object_1439A65F0* pLocal1 = pArg1;
        while ((++pLocal1) != pArg2)
        {
            Object_1439A65F0* pLocal2 = pLocal1;
            Object_1439A65F0_1 tLocal3;
            tLocal3 = *(Object_1439A65F0_1*)sub_00000001439A8370(pLocal1);
            if (sub_00000001439A60D0(&nArg3, &tLocal3, pArg1))
            {
                ++pLocal2;
                sub_00000001439A69D0(pArg1, pLocal1, pLocal2);
                *pArg1 = *(Object_1439A65F0*)sub_00000001439A8370(&tLocal3);
            }
            else
            {
                for (Object_1439A65F0* pLocal4 = pLocal2; sub_00000001439A60D0(&nArg3, &tLocal3, --pLocal4); pLocal2 = pLocal4)
                {
                    *pLocal2 = *(Object_1439A65F0*)sub_00000001439A8370(pLocal4);
                }
                *pLocal2 = *(Object_1439A65F0*)sub_00000001439A8370(&tLocal3);
            }
        }
    }
    return pArg2;
}
