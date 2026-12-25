// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F0A700;
struct Object_140F0A700_1;
struct Object_140F0A700_1
{
    void* _unk0x00[5];
};
struct Object_140F0A700
{
    char _unk0x00[0x28];
};

void sub_0000000140F0A440(void*, void*, void*, void*, unsigned char);   // 0x0000000140F0A440
void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850

// 0x0000000140F0A700
void sub_0000000140F0A700(Object_140F0A700* pArg1, Object_140F0A700* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140F0A700_1 tLocal3;
        tLocal3 = *(Object_140F0A700_1*)sub_0000000140F0A850(&pArg1[nLocal2]);
        sub_0000000140F0A440(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140F0A850(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}
