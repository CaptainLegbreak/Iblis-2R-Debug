// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140646910;
struct Object_140646910_1;
struct Object_140646910
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140646910_1
{
    void* _unk0x00[33];
};

void sub_0000000140471D70(void*, void*, unsigned char);   // 0x0000000140471D70
void sub_000000014047C070(void*);   // 0x000000014047C070
void sub_00000001406439A0(void*, void*, void*, unsigned char);   // 0x00000001406439A0

// 0x0000000140646910
void sub_0000000140646910(Object_140646910* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001406439A0(pArg1->p00, (Object_140646910_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140471D70(pArg1->p00, (Object_140646910_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014047C070(pArg1);
}
