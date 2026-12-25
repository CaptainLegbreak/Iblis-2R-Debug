// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C1CA0;
struct Object_1435C1CA0_1;
struct Object_1435C1CA0_2;
struct Object_1435C1CA0_2
{
    void* _unk0x00[2];
};
struct Object_1435C1CA0_1
{
    void* _unk0x00[2];
};
struct Object_1435C1CA0
{
    char _unk0x00[0x10];
};

void sub_00000001435C14A0(void*, void*, void*, void*, void*);   // 0x00000001435C14A0
void* sub_00000001435C1EB0(void*);   // 0x00000001435C1EB0

// 0x00000001435C1CA0
void sub_00000001435C1CA0(Object_1435C1CA0* pArg1, Object_1435C1CA0* pArg2, Object_1435C1CA0_2* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1435C1CA0_1 tLocal3;
        tLocal3 = *(Object_1435C1CA0_1*)sub_00000001435C1EB0(&pArg1[nLocal2]);
        Object_1435C1CA0_2 tLocal4;
        tLocal4 = *pArg3;
        sub_00000001435C14A0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001435C1EB0(&tLocal3), &tLocal4);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
