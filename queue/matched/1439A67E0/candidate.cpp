// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A67E0;
struct Object_1439A67E0_1;
struct Object_1439A67E0_1
{
    char _unk0x00[0x18];
};
struct Object_1439A67E0
{
    char _unk0x00[0x18];
};

void sub_00000001439A6F40(void*, void*, void*, void*, unsigned char);   // 0x00000001439A6F40
void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A67E0
void sub_00000001439A67E0(Object_1439A67E0* pArg1, Object_1439A67E0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    long long nLocal2 = nLocal1 >> 1;
    while (nLocal2 > 0)
    {
        --nLocal2;
        Object_1439A67E0_1 tLocal3;
        tLocal3 = *(Object_1439A67E0_1*)sub_00000001439A8370(&pArg1[nLocal2]);
        sub_00000001439A6F40(pArg1, (void*)nLocal2, (void*)nLocal1, sub_00000001439A8370(&tLocal3), nArg3);
    }
}
