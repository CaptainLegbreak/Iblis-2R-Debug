// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436CA580;
struct Object_1436CA580_1;
struct Object_1436CA580_2;
struct Object_1436CA580_2
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};
struct Object_1436CA580_1
{
    char _unk0x00[0x18];
    Object_1436CA580* p18;                  // 0x18
    char _unk0x20[0xCF0];
    long long nD10;                         // 0xD10
};
struct Object_1436CA580
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};

int sub_0000000143695350(void*, void*, void*, void*, void*);   // 0x0000000143695350

// 0x00000001436CA580
int sub_00000001436CA580(Object_1436CA580_1* pArg1)
{
    Object_1436CA580* pLocal1 = pArg1->p18;
    Object_1436CA580_2* pLocal2 = (Object_1436CA580_2*)(&pLocal1->n6D0);
    long long nLocal3 = pLocal2->n40 - pLocal2->n48;
    if (pLocal2->n40 == 0)
        return 0;
    long long nLocal4;
    int nLocal5 = sub_0000000143695350(pArg1, nullptr, (void*)(pArg1->nD10 + pLocal2->n48), (void*)nLocal3, &nLocal4);
    if (nLocal5 != 0)
        return nLocal5;
    if (nLocal4 != nLocal3)
        pLocal2->n48 += nLocal4;
    else
        pLocal2->n40 = 0;
    return 0;
}
