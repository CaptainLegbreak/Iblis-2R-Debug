// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140DDB6A0;
struct Object_140DDB6A0_1;
struct Object_140DDB6A0_2;
struct Object_140DDB6A0
{
    void* p00;                          // 0x00
};
struct Object_140DDB6A0_1
{
    Object_140DDB6A0* p00;              // 0x00
    Object_140DDB6A0_2* p08;            // 0x08
};
struct Object_140DDB6A0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140C9E3B0(D2GameStrc*, UNIT*);   // 0x0000000140C9E3B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DDB6A0
bool sub_0000000140DDB6A0(Object_140DDB6A0_1* pArg1, void* pArg2)
{
    return pArg2 == sub_0000000140C9E3B0((D2GameStrc*)pArg1->p00->p00, (UNIT*)pArg1->p08->p00);
}
