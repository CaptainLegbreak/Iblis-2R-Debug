// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140950E30;
struct Object_140950E30_1;
struct Object_140950E30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140950E30_1
{
    int _unk0x00[39];
};

void sub_000000014093ED70(void*, void*, unsigned char);   // 0x000000014093ED70
void sub_000000014094F230(void*);   // 0x000000014094F230

// 0x0000000140950E30
void sub_0000000140950E30(Object_140950E30* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093ED70(pArg1->p00, (Object_140950E30_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F230(pArg1);
}
