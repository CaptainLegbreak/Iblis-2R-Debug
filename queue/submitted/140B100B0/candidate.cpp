// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B100B0;
struct Object_140B100B0_1;
struct Object_140B100B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B100B0_1
{
    void* _unk0x00[30];
};

void sub_000000014093F1D0(void*, void*, unsigned char);   // 0x000000014093F1D0
void sub_000000014094FE90(void*);   // 0x000000014094FE90
void sub_0000000140B0F150(void*, void*, void*, unsigned char);   // 0x0000000140B0F150

// 0x0000000140B100B0
void sub_0000000140B100B0(Object_140B100B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B0F150(pArg1->p00, (Object_140B100B0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F1D0(pArg1->p00, (Object_140B100B0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FE90(pArg1);
}
