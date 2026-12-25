// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C63070;
struct UNIT;
struct Object_140C73590;
struct Object_140C73590_1;
struct Object_140C73590_2;
struct Object_140C73590_3;
struct Object_140C73590
{
    void* p00;                          // 0x00
};
struct Object_140C73590_1
{
    Object_140C73590* p00;              // 0x00
};
struct Object_140C73590_2
{
    long long _unk0x00[5];
};
struct Object_140C73590_3
{
    long long _unk0x00[5];
};

void sub_0000000140C63070(UNIT*, Object_140C63070*);   // 0x0000000140C63070

// 0x0000000140C73590
void* sub_0000000140C73590(Object_140C73590_1* pArg1, void* pArg2)
{
    Object_140C73590_2 tLocal1;
    sub_0000000140C63070((UNIT*)pArg1->p00->p00, (Object_140C63070*)(&tLocal1));
    *(Object_140C73590_3*)pArg2 = *(Object_140C73590_3*)(&tLocal1);
    return pArg2;
}
