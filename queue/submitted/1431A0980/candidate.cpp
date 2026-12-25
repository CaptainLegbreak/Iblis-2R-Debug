// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A0980;
struct Object_1431A0980_1;
struct Object_1431A0980_1
{
    char _unk0x00[0xC];
};
struct Object_1431A0980
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_0000000141D23660(void*);   // 0x0000000141D23660
void* sub_0000000141ECB130(void*, void*, int);   // 0x0000000141ECB130

// 0x00000001431A0980
void* sub_00000001431A0980(Object_1431A0980* pArg1, Object_1431A0980_1* pArg2, int nArg3)
{
    sub_0000000141ECB130(pArg1, pArg2, nArg3);
    pArg1->n10 = (int)((unsigned long long)(unsigned int)nArg3 * 12);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        sub_0000000141D23660(&pArg2[(unsigned long long)nLocal1]);
    }
    return pArg1;
}
