// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14352B490;
struct Object_14352CA50;
struct Object_143508800;
struct Object_143508800_1;
struct Object_143508800
{
    char _unk0x00[0x20];
    Object_143508800_1* p20;            // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned int n50;                   // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
};
struct Object_143508800_1
{
    void* p00;                          // 0x00
};

void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140485710(void*, void*, void*);   // 0x0000000140485710
void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_00000001435094D0(void*, unsigned char, void*);   // 0x00000001435094D0
void* sub_000000014352B490(Object_14352B490*, void*, void*, int, int, void*, void*, unsigned char, int);   // 0x000000014352B490
unsigned char sub_000000014352CA50(Object_14352CA50*, void*, void*);   // 0x000000014352CA50

// 0x0000000143508800
unsigned long long sub_0000000143508800(Object_143508800* pArg1)
{
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg1->p68 - (char*)pArg1->p60);
    pArg1->n50 = (int)(long long)((char*)pArg1->p60 - (char*)sub_0000000140491150(&pArg1->n58)) + pArg1->n50;
    sub_0000000140485710(pArg1->p60, pArg1->p68, sub_0000000140491150(&pArg1->n58));
    pArg1->p60 = sub_0000000140491150(&pArg1->n58);
    pArg1->p68 = (char*)pArg1->p60 + nLocal2;
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1->p70 - nLocal2);
    void* pLocal3 = sub_000000014352B490((Object_14352B490*)(*(long long*)((char*)(&pArg1->p20->p00) + 0)), c_str(&pArg1->n28), pArg1->p68, (int)(long long)((unsigned long long)pArg1->n50 + nLocal2), *(int*)((char*)&nLocal1 + 0), 0, 0, 1, 0);
    void* pLocal4 = pLocal3;
    E8 nLocal5 = (E8)sub_000000014352CA50((Object_14352CA50*)pArg1->p20->p00, pLocal4, 0);
    if (nLocal5 != E8())
    {
        pArg1->n78 = (unsigned char)nLocal5;
        sub_00000001435094D0(pArg1->p20, (unsigned char)nLocal5, &pArg1->n28);
    }
    pArg1->p68 = (char*)pArg1->p68 + nLocal1;
    return nLocal1;
}
