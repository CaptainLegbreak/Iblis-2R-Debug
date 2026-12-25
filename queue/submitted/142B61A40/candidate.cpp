// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct Object_1414EBD30_2;
struct Object_1414EC020_1;
struct Object_142A4BA50_1;
struct Object_142B61A40;
struct Object_142B61A40_1;
struct Object_142B61A40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA9];
    unsigned char nAA;                  // 0xAA
    unsigned char nAB;                  // 0xAB
};
struct Object_142B61A40_1
{
    void* p00;                          // 0x00
    char n08;                           // 0x08
};

void sub_00000001414EBD30(Object_1414EBD30_2*, int, void*);   // 0x00000001414EBD30
void sub_00000001414EC020(Object_1414EC020_1*, int, void*);   // 0x00000001414EC020
void* sub_00000001417A8E40(void*, int);   // 0x00000001417A8E40
void* sub_00000001417A8EB0(void*, int);   // 0x00000001417A8EB0
void sub_0000000142A4BA50(Object_142A4BA50_1*, int, void*);   // 0x0000000142A4BA50
void* sub_0000000142E88F70(void*, void*, unsigned char, unsigned char);   // 0x0000000142E88F70

// 0x0000000142B61A40
void sub_0000000142B61A40(Object_142B61A40_1* pArg1, int nArg2, Object_142B61A40* pArg3)
{
    char nLocal1;
    sub_0000000142E88F70(&nLocal1, &pArg3->n00, pArg3->nAA, pArg3->nAB);
    if (*(S8*)&nLocal1 <= *(S8*)&pArg1->n08)
    {
        sub_0000000142A4BA50((Object_142A4BA50_1*)pArg3, nArg2, pArg1->p00);
        void* pLocal2 = pArg1->p00;
        void* pLocal3 = sub_00000001417A8E40(pLocal2, nArg2);
        if (pLocal3)
        {
            sub_00000001414EC020((Object_1414EC020_1*)pLocal3, nArg2, pArg1->p00);
        }
        void* pLocal4 = pArg1->p00;
        void* pLocal5 = sub_00000001417A8EB0(pLocal4, nArg2);
        if (pLocal5)
        {
            sub_00000001414EBD30((Object_1414EBD30_2*)pLocal5, nArg2, pArg1->p00);
        }
    }
}
