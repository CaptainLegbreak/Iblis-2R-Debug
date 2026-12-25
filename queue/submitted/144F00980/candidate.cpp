// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F00980;
struct Object_144F00980
{
    char _unk0x00[0x8];
    unsigned long long n08;                 // 0x08
    int an10[1];                            // 0x10
};

extern char g_000000014935BC10[];   // 0x000000014935BC10
void sub_0000000144F008C0(void*, void*, void*);   // 0x0000000144F008C0
void* sub_0000000144F00B60(void*);   // 0x0000000144F00B60
void* sub_0000000144F00B80(void*, int*);   // 0x0000000144F00B80

// 0x0000000144F00980
void sub_0000000144F00980(Object_144F00980* pArg1, int* pArg2)
{
    void* pLocal1 = sub_0000000144F00B60((void*)pArg1->n08);
    sub_0000000144F008C0(pArg1, g_000000014935BC10, (void*)((55 - pArg1->n08 / 8) % 64 + 1));
    sub_0000000144F008C0(pArg1, &pLocal1, (void*)8);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < 8; ++nLocal2)
    {
        sub_0000000144F00B80(&pArg2[nLocal2], &pArg1->an10[nLocal2]);
    }
}
