// The code of 0x0000000140997C20 with other addresses and constants; the names are placeholders.
struct Object_1409CB6B0;
struct Object_1409CB6B0_1;
struct Object_1409CB6B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB6B0_1
{
    int _unk0x00[0x63];
};

void sub_000000014093EE70(void*, void*, unsigned char);   // 0x000000014093EE70
void sub_000000014094F530(void*);   // 0x000000014094F530
void sub_00000001409BF790(void*, void*, void*, unsigned char);   // 0x00000001409BF790

// 0x00000001409CB6B0
void sub_00000001409CB6B0(Object_1409CB6B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF790(pArg1->p00, (Object_1409CB6B0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093EE70(pArg1->p00, (Object_1409CB6B0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F530(pArg1);
}
