// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C0E7D0;
struct Object_142C0E7D0_1;
#pragma pack(push, 1)
struct Object_142C0E7D0_1
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_142C0E7D0
{
    char _unk0x00[0x14];
};

void* sub_0000000142C0E000(void*, void*, void*, void*, unsigned char);   // 0x0000000142C0E000
void* sub_0000000142C0ECA0(void*);   // 0x0000000142C0ECA0

// 0x0000000142C0E7D0
void sub_0000000142C0E7D0(Object_142C0E7D0* pArg1, Object_142C0E7D0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_142C0E7D0_1 tLocal3;
        tLocal3 = *(Object_142C0E7D0_1*)sub_0000000142C0ECA0(&pArg1[nLocal2]);
        sub_0000000142C0E000(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000142C0ECA0(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
