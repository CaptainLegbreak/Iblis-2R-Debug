// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439E2500;
struct Object_1439E2500_1;
struct Object_1439E2500_2;
struct Object_1439E2500
{
    Object_1439E2500_2* p00;            // 0x00
};
struct Object_1439E2500_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1439E2500_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};

void* sub_00000001439E72A0(void*);   // 0x00000001439E72A0
void* sub_00000001439E9D80();   // 0x00000001439E9D80

// 0x00000001439E2500
void* sub_00000001439E2500(Object_1439E2500* pArg1, void* pArg2)
{
    Object_1439E2500_1* pLocal1 = (Object_1439E2500_1*)sub_00000001439E72A0(pArg2);
    pArg1->p00 = pLocal1 ? (Object_1439E2500_2*)(&pLocal1->n08) : 0;
    if (pArg1->p00)
    {
        pArg1->p00->p10 = pArg1;
        void* pLocal2 = sub_00000001439E9D80();
        pArg1->p00->p18 = pLocal2;
    }
    return pArg1;
}
