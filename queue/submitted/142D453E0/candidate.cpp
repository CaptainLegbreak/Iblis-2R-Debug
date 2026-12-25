// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D453E0;
struct Object_142D453E0_1;
struct Object_142D453E0_1
{
    char _unk0x00[0x1928];
};
struct Object_142D453E0
{
    Object_142D453E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000142D1CA40(void*, void*, unsigned char);   // 0x0000000142D1CA40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142D1D310(void*, void*, void*, unsigned char);   // 0x0000000142D1D310
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142D429C0(void*);   // 0x0000000142D429C0

// 0x0000000142D453E0
void sub_0000000142D453E0(Object_142D453E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142D1D310(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000142D1CA40(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000142D429C0(pArg1);
}
