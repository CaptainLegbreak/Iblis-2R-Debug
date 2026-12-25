// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141535300;
struct Object_141535300_1;
struct Object_141535300_1
{
    char _unk0x00[0x70];
};
struct Object_141535300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_0000000141533190(void*, void*, void*, void*);   // 0x0000000141533190
void* sub_0000000141534760(void*);   // 0x0000000141534760
void* sub_0000000141536F40(void*, void*, void*, void*);   // 0x0000000141536F40
void* sub_00000001415384C0(void*, void*);   // 0x00000001415384C0
void sub_000000014153A980(void*, void*, void*);   // 0x000000014153A980

// 0x0000000141535300
void sub_0000000141535300(Object_141535300* pArg1, void* pArg2)
{
    Object_141535300* pLocal1 = pArg1;
    Object_141535300_1** pLocal2 = (Object_141535300_1**)(&pLocal1->n08);
    Object_141535300_1** pLocal3 = (Object_141535300_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000141534760(pArg1);
    void* pLocal6 = sub_00000001415384C0(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000141536F40(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000141534760(pArg1);
        sub_000000014153A980(pLocal7, pLocal6, pArg2);
    }
    sub_0000000141533190(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
