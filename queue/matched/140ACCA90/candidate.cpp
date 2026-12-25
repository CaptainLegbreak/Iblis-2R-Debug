// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB2060;
struct Object_140ACCA90;
struct Object_140ACCA90
{
    Object_140AB2060* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140AB2060
{
    char _unk0x00[0x94];
};

void sub_0000000140AB2060(Object_140AB2060*, Object_140AB2060*, unsigned char);   // 0x0000000140AB2060
void* sub_0000000140AB3BD0(void*);   // 0x0000000140AB3BD0
void* sub_0000000140AB57B0(void*);   // 0x0000000140AB57B0
void sub_0000000140ACDFD0(void*, void*);   // 0x0000000140ACDFD0

// 0x0000000140ACCA90
void sub_0000000140ACCA90(Object_140ACCA90* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140AB2060*)sub_0000000140AB3BD0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140ACDFD0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AB2060* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_140AB2060* pLocal5 = (Object_140AB2060*)sub_0000000140AB57B0(&pArg1->p00[nLocal1]);
        sub_0000000140AB2060(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_140AB2060* pLocal8 = (Object_140AB2060*)sub_0000000140AB57B0(pArg2);
        sub_0000000140AB2060(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
