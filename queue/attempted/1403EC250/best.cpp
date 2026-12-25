// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EC250;
struct Object_1403EC250_1;
struct Object_1403EC250
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403EC250_1
{
    void* _unk0x00[2];
};

void sub_00000001403EAA50(void*, void*, void*, unsigned char);   // 0x00000001403EAA50
void sub_00000001403EC3C0(void*, void*);   // 0x00000001403EC3C0
void sub_00000001403EE010(void*);   // 0x00000001403EE010

// 0x00000001403EC250
void* sub_00000001403EC250(void* pArg1, Object_1403EC250* pArg2)
{
    sub_00000001403EC3C0(pArg1, pArg2);
    sub_00000001403EE010(pArg1);
    unsigned char nLocal1;
    sub_00000001403EAA50(pArg1, pArg2->p00, (Object_1403EC250_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
