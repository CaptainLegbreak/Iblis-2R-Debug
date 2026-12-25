// The code of 0x0000000140B100B0 with other addresses and constants; the names are placeholders.
struct Object_140B13D60;
struct Object_140B13D60_1;
struct Object_140B13D60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B13D60_1
{
    void* _unk0x00[36];
};

void sub_000000014093F0F0(void*, void*, unsigned char);   // 0x000000014093F0F0
void sub_000000014094FBF0(void*);   // 0x000000014094FBF0
void sub_0000000140B12E00(void*, void*, void*, unsigned char);   // 0x0000000140B12E00

// 0x0000000140B13D60
void sub_0000000140B13D60(Object_140B13D60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B12E00(pArg1->p00, (Object_140B13D60_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F0F0(pArg1->p00, (Object_140B13D60_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FBF0(pArg1);
}
