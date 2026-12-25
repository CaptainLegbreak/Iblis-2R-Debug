// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140950DD0;
struct Object_140950DD0_1;
struct Object_140950DD0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140950DD0_1
{
    int _unk0x00[33];
};

void sub_000000014093ED50(void*, void*, unsigned char);   // 0x000000014093ED50
void sub_000000014094F1D0(void*);   // 0x000000014094F1D0

// 0x0000000140950DD0
void sub_0000000140950DD0(Object_140950DD0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093ED50(pArg1->p00, (Object_140950DD0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F1D0(pArg1);
}
