// The code of 0x0000000140997C20 with other addresses and constants; the names are placeholders.
struct Object_140997CC0;
struct Object_140997CC0_1;
struct Object_140997CC0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140997CC0_1
{
    int _unk0x00[0x57];
};

void sub_000000014086A820(void*, void*, unsigned char);   // 0x000000014086A820
void sub_000000014086CAF0(void*);   // 0x000000014086CAF0
void sub_0000000140982170(void*, void*, void*, unsigned char);   // 0x0000000140982170

// 0x0000000140997CC0
void sub_0000000140997CC0(Object_140997CC0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140982170(pArg1->p00, (Object_140997CC0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014086A820(pArg1->p00, (Object_140997CC0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014086CAF0(pArg1);
}
