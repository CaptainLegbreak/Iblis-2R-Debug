// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D7CA0;
struct Object_1432D7CA0_1;
struct Object_1432D7CA0_1
{
    char _unk0x00[0x1C];
};
struct Object_1432D7CA0
{
    char _unk0x00[0x1C];
};

void sub_00000001432D78D0(void*, void*, void*, void*, unsigned char);   // 0x00000001432D78D0
void* sub_00000001432D7E20(void*);   // 0x00000001432D7E20

// 0x00000001432D7CA0
void sub_00000001432D7CA0(Object_1432D7CA0* pArg1, Object_1432D7CA0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1432D7CA0_1 tLocal3;
        tLocal3 = *(Object_1432D7CA0_1*)sub_00000001432D7E20(&pArg1[nLocal2]);
        sub_00000001432D78D0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001432D7E20(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
