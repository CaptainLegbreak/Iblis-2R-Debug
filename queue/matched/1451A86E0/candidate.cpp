// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451A86E0;
struct Object_1451A86E0_1;
struct Object_1451A86E0_2;
struct Object_1451A86E0_2
{
    void* _unk0x00[2];
};
struct Object_1451A86E0_1
{
    void* _unk0x00[2];
};
struct Object_1451A86E0
{
    char _unk0x00[0x10];
};

void* sub_000000014509FA70(void*);   // 0x000000014509FA70
void* sub_00000001451A95F0(void*, void*);   // 0x00000001451A95F0
void* sub_00000001451AA0D0(void*, void*);   // 0x00000001451AA0D0
bool sub_00000001451AA9B0(void*, void*);   // 0x00000001451AA9B0

// 0x00000001451A86E0
void* sub_00000001451A86E0(Object_1451A86E0* pArg1, Object_1451A86E0* pArg2, unsigned char nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        Object_1451A86E0_1 tLocal1;
        Object_1451A86E0_1* pLocal2 = &tLocal1;
        if (sub_00000001451AA9B0(&nArg3, sub_00000001451A95F0(pLocal2, pArg1)))
            break;
        ++pArg1;
    }
    Object_1451A86E0* pLocal3 = pArg1;
    while ((++pArg1) != pArg2)
    {
        Object_1451A86E0_2 tLocal4;
        Object_1451A86E0_2* pLocal5;
        if (!sub_00000001451AA9B0(&nArg3, (pLocal5 = &tLocal4, sub_00000001451A95F0(pLocal5, pArg1))))
        {
            Object_1451A86E0* pLocal6 = pLocal3;
            ++pLocal3;
            sub_00000001451AA0D0(pLocal6, sub_000000014509FA70(pArg1));
        }
    }
    return pLocal3;
}
