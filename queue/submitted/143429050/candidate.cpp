// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143429050;
struct Object_143429050_1;
struct Object_143429050_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void** p18;                             // 0x18
};
struct Object_143429050
{
    char _unk0x00[0x18];
    void** p18;                             // 0x18
};

char sub_00000001433FE630(void*, int, void*);   // 0x00000001433FE630
void sub_0000000143429420(void*, int);   // 0x0000000143429420
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143429050
void sub_0000000143429050(Object_143429050* pArg1, Object_143429050_1* pArg2, void* pArg3)
{
    if (sub_00000001433FE630(pArg1, pArg2->n08, pArg3))
    {
        sub_0000000143429420(pArg1, pArg2->n08);
        for (int nLocal1 = 0; nLocal1 < pArg2->n08; ++nLocal1)
        {
            pArg1->p18[nLocal1] = pArg2->p18[nLocal1];
        }
    }
}
