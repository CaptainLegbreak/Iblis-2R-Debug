// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140C52450;
struct Object_140C52450_1;
struct Object_140C52450_2;
struct Object_140C52450_3;
struct Object_140C52450
{
    void* p00;                          // 0x00
};
struct Object_140C52450_1
{
    Object_140C52450* p00;              // 0x00
    Object_140C52450_2* p08;            // 0x08
    Object_140C52450_3* p10;            // 0x10
};
struct Object_140C52450_2
{
    void* p00;                          // 0x00
};
struct Object_140C52450_3
{
    void* p00;                          // 0x00
};

void sub_0000000140C46240(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C46240

// 0x0000000140C52450
void sub_0000000140C52450(Object_140C52450_1* pArg1)
{
    sub_0000000140C46240((D2GameStrc*)pArg1->p00->p00, (UNIT*)pArg1->p08->p00, (UNIT*)pArg1->p10->p00);
}
