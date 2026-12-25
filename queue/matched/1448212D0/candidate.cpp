// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448212D0;
struct Object_1448212D0_1;
struct Object_1448212D0_2;
struct Object_1448212D0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1448212D0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1448212D0_2
{
    void* _unk0x00[7];
};

void sub_00000001448154B0(void*, void*, unsigned char);   // 0x00000001448154B0
void* sub_0000000144817690(void*, void*, void*);   // 0x0000000144817690

// 0x00000001448212D0
void* sub_00000001448212D0(Object_1448212D0_1* pArg1, void* pArg2)
{
    Object_1448212D0* pLocal1 = (Object_1448212D0*)pArg2;
    void* pLocal2 = sub_0000000144817690(&pLocal1->n38, (Object_1448212D0_2*)pArg1->p00 + (pArg1->n08), pLocal1);
    unsigned char nLocal3;
    sub_00000001448154B0(pLocal2, (Object_1448212D0_2*)pArg1->p00 + (pArg1->n08), nLocal3);
    --pArg1->n08;
    return pLocal1;
}
