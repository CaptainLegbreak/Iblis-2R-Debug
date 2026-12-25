// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413F5B30;
struct Object_1413F5B30_1;
struct Object_1413F5B30_1
{
    Object_1413F5B30* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1413F5B30
{
    char _unk0x00[0x130];
};

void* sub_00000001411DBB90(void*, void*, unsigned char);   // 0x00000001411DBB90
void* sub_00000001411DF2A0(void*);   // 0x00000001411DF2A0
void sub_00000001413FBF20(void*, void*);   // 0x00000001413FBF20

// 0x00000001413F5B30
void sub_00000001413F5B30(Object_1413F5B30_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1413F5B30*)sub_00000001411DF2A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001413FBF20(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1413F5B30* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001411DBB90(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001411DBB90(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
