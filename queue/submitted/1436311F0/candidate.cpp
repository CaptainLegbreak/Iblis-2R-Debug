// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436311F0;
struct Object_1436311F0_1;
#pragma pack(push, 1)
struct Object_1436311F0_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_1436311F0
{
    char _unk0x00[0xC];
};

void sub_0000000143630C60(void*, void*, void*, void*, unsigned char);   // 0x0000000143630C60
void* sub_0000000143631320(void*);   // 0x0000000143631320

// 0x00000001436311F0
void sub_00000001436311F0(Object_1436311F0* pArg1, Object_1436311F0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_1436311F0_1 tLocal3;
        tLocal3 = *(Object_1436311F0_1*)sub_0000000143631320(&pArg1[nLocal2]);
        sub_0000000143630C60(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000143631320(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
