// The code of 0x0000000140B100B0 with other addresses and constants; the names are placeholders.
struct Object_140B2E3C0;
struct Object_140B2E3C0_1;
struct Object_140B2E3C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B2E3C0_1
{
    void* _unk0x00[28];
};

void sub_000000014093EFF0(void*, void*, unsigned char);   // 0x000000014093EFF0
void sub_000000014094F8F0(void*);   // 0x000000014094F8F0
void sub_0000000140B2D5B0(void*, void*, void*, unsigned char);   // 0x0000000140B2D5B0

// 0x0000000140B2E3C0
void sub_0000000140B2E3C0(Object_140B2E3C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B2D5B0(pArg1->p00, (Object_140B2E3C0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093EFF0(pArg1->p00, (Object_140B2E3C0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F8F0(pArg1);
}
