// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B2BE0;
struct Object_1414B2BE0_1;
struct Object_1414C43C0;
struct Object_1414C43C0_1;
struct Object_1414C43C0_2;
struct Object_1414C43C0_3;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1414C43C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1414C43C0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_1414C43C0_2
{
    long long _unk0x00[10];
};
struct Object_1414C43C0_3
{
    long long _unk0x00[10];
};

void sub_00000001414B2940(void*, void*, unsigned char);   // 0x00000001414B2940
void* sub_00000001414B2BE0(Object_1414B2BE0_1*, void*, Object_1414B2BE0*, unsigned char);   // 0x00000001414B2BE0
void* sub_00000001414B5290(void*, void*, void*);   // 0x00000001414B5290
void Free(void*);   // 0x00000001414CF9E0
void SetElements(void*, void*);   // 0x00000001414D1690
void* Allocate(void*, void*);   // 0x00000001414D2240

// 0x00000001414C43C0
void* sub_00000001414C43C0(Object_1414C43C0_1* pArg1, Object_1414C43C0* pArg2)
{
    if ((void*)pArg1 != pArg2)
    {
        if (pArg2->n08 <= pArg1->n08)
        {
            void* pLocal1 = sub_00000001414B5290(pArg2->p00, (Object_1414C43C0_2*)pArg2->p00 + (pArg2->n08), pArg1->p00);
            unsigned char nLocal2;
            sub_00000001414B2940(pLocal1, (Object_1414C43C0_3*)pArg1->p00 + (pArg1->n08), nLocal2);
            pArg1->n08 = pArg2->n08;
        }
        else
        {
            if (pArg2->n08 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
            {
                void* pLocal3 = sub_00000001414B5290(pArg2->p00, (Object_1414C43C0_2*)pArg2->p00 + (pArg1->n08), pArg1->p00);
                unsigned char nLocal4;
                sub_00000001414B2BE0((Object_1414B2BE0_1*)((Object_1414C43C0_2*)pArg2->p00 + (pArg1->n08)), (Object_1414C43C0_2*)pArg2->p00 + (pArg2->n08), (Object_1414B2BE0*)pLocal3, nLocal4);
                pArg1->n08 = pArg2->n08;
            }
            else
            {
                unsigned char nLocal5;
                sub_00000001414B2940(pArg1->p00, (Object_1414C43C0_3*)pArg1->p00 + (pArg1->n08), nLocal5);
                Free(pArg1);
                void* pLocal6 = Allocate(pArg1, (void*)pArg2->n08);
                unsigned char nLocal7;
                sub_00000001414B2BE0((Object_1414B2BE0_1*)pArg2->p00, (Object_1414C43C0_2*)pArg2->p00 + (pArg2->n08), (Object_1414B2BE0*)pLocal6, nLocal7);
                pArg1->n08 = pArg2->n08;
                ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n08;
                SetElements(pArg1, pLocal6);
            }
        }
    }
    return pArg1;
}
