// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408893E0;
struct Object_145A586D0;
struct Object_145A586D0_1;
struct Object_145A586D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_145A586D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned long long n18;                 // 0x18
    unsigned long long n20;                 // 0x20
};

bool sub_00000001408893E0(Object_1408893E0*);   // 0x00000001408893E0
void* sub_0000000145A55E80(void*, void*, unsigned char);   // 0x0000000145A55E80
void sub_0000000145A57250(void*);   // 0x0000000145A57250

// 0x0000000145A586D0
void sub_0000000145A586D0(Object_145A586D0* pArg1, unsigned long long nArg2)
{
    if (pArg1->n18 > nArg2)
        return;
    if (pArg1->n20 == nArg2)
        return;
    if (pArg1->n20 < nArg2)
    {
        unsigned long long nLocal1 = pArg1->n18;
        Object_145A586D0_1 tLocal2 = {};
        sub_0000000145A55E80(pArg1, (void*)(nArg2 - nLocal1), tLocal2.n00);
        pArg1->n18 = nLocal1;
        return;
    }
    if (nArg2 < 16 && sub_00000001408893E0((Object_1408893E0*)(&pArg1->n00)))
        sub_0000000145A57250(pArg1);
}
