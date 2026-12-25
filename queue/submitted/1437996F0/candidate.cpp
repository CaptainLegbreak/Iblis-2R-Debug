// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437996F0;
struct Object_1437996F0
{
    unsigned char* p00;                     // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
};

// 0x00000001437996F0
void sub_00000001437996F0(Object_1437996F0* pArg1, unsigned char nArg2)
{
    if (pArg1->n10 < pArg1->n08)
        pArg1->p00[pArg1->n10] = nArg2;
    ++pArg1->n10;
}
