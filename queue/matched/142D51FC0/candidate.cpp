// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_142D51FC0;
struct Object_142D51FC0_1;
struct Object_142D51FC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142D51FC0_1
{
    void* _unk0x00[13];
};

void sub_0000000142D4DA70(void*, void*, unsigned char);   // 0x0000000142D4DA70
void sub_0000000142D51E60(void*);   // 0x0000000142D51E60

// 0x0000000142D51FC0
void sub_0000000142D51FC0(Object_142D51FC0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142D4DA70(pArg1->p00, (Object_142D51FC0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142D51E60(pArg1);
}
