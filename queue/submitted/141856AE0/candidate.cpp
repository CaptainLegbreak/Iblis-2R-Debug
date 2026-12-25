// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141856AE0;
struct Object_141856AE0_1;
struct Object_141856AE0_1
{
    char _unk0x00[0x40];
};
struct Object_141856AE0
{
    char _unk0x00[0x40];
};

bool sub_00000001418567F0(void*, void*, void*);   // 0x00000001418567F0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000141856ED0(void*, void*, void*);   // 0x0000000141856ED0
void* sub_0000000141857DC0(void*);   // 0x0000000141857DC0

// 0x0000000141856AE0
void* sub_0000000141856AE0(Object_141856AE0* pArg1, Object_141856AE0* pArg2, void* pArg3)
{
    if (pArg1 != pArg2)
    {
        Object_141856AE0* pLocal1 = pArg1;
        while ((++pLocal1) != pArg2)
        {
            Object_141856AE0* pLocal2 = pLocal1;
            Object_141856AE0_1 tLocal3;
            tLocal3 = *(Object_141856AE0_1*)sub_0000000141857DC0(pLocal1);
            if (sub_00000001418567F0(&pArg3, &tLocal3, pArg1))
            {
                ++pLocal2;
                sub_0000000141856ED0(pArg1, pLocal1, pLocal2);
                *pArg1 = *(Object_141856AE0*)sub_0000000141857DC0(&tLocal3);
            }
            else
            {
                for (Object_141856AE0* pLocal4 = pLocal2; sub_00000001418567F0(&pArg3, &tLocal3, --pLocal4); pLocal2 = pLocal4)
                {
                    *pLocal2 = *(Object_141856AE0*)sub_0000000141857DC0(pLocal4);
                }
                *pLocal2 = *(Object_141856AE0*)sub_0000000141857DC0(&tLocal3);
            }
        }
    }
    return pArg2;
}
