// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FB40;
struct Object_14095AA70;
struct Object_14095AA70
{
    Object_14093FB40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14093FB40
{
    char _unk0x00[0xD0];
};

void sub_000000014093FB40(Object_14093FB40*, Object_14093FB40*, unsigned char);   // 0x000000014093FB40
void* sub_00000001409408E0(void*);   // 0x00000001409408E0
void* sub_0000000140941E90(void*);   // 0x0000000140941E90
void sub_000000014095B6F0(void*, void*);   // 0x000000014095B6F0

// 0x000000014095AA70
void sub_000000014095AA70(Object_14095AA70* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14093FB40*)sub_00000001409408E0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B6F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14093FB40* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14093FB40* pLocal5 = (Object_14093FB40*)sub_0000000140941E90(&pArg1->p00[nLocal1]);
        sub_000000014093FB40(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14093FB40* pLocal8 = (Object_14093FB40*)sub_0000000140941E90(pArg2);
        sub_000000014093FB40(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
