// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_142DE24B0;
struct Object_142DE24B0_1;
struct Object_142DE24B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142DE24B0_1
{
    void* _unk0x00[3];
};

void sub_0000000142DCAE60(void*, void*, unsigned char);   // 0x0000000142DCAE60
void sub_0000000142E64830(void*);   // 0x0000000142E64830

// 0x0000000142DE24B0
void sub_0000000142DE24B0(Object_142DE24B0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142DCAE60(pArg1->p00, (Object_142DE24B0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142E64830(pArg1);
}
