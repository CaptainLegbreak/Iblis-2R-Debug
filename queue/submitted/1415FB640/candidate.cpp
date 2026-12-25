// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FB640;
struct Object_1415FB640_1;
struct Object_1415FB640_1
{
    Object_1415FB640* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1415FB640
{
    char _unk0x00[0x2E8];
};

void* sub_00000001415F9280(void*, void*, unsigned char);   // 0x00000001415F9280
void* sub_00000001415F93E0(void*);   // 0x00000001415F93E0
void sub_00000001415FBC30(void*, void*);   // 0x00000001415FBC30

// 0x00000001415FB640
void sub_00000001415FB640(Object_1415FB640_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1415FB640*)sub_00000001415F93E0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001415FBC30(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1415FB640* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001415F9280(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001415F9280(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
