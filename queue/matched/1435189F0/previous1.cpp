// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435189F0;
struct Object_1435189F0_1;
struct Object_1435189F0_1
{
    void* _unk0x00[3];
};
struct Object_1435189F0
{
    char _unk0x00[0x18];
};

void sub_00000001435187D0(void*, void*, void*, void*, unsigned char);   // 0x00000001435187D0
void* sub_0000000143518B00(void*);   // 0x0000000143518B00

// 0x00000001435189F0
void sub_00000001435189F0(Object_1435189F0* pArg1, Object_1435189F0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1435189F0_1 tLocal3;
        tLocal3 = *(Object_1435189F0_1*)sub_0000000143518B00(&pArg1[nLocal2]);
        sub_00000001435187D0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143518B00(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
