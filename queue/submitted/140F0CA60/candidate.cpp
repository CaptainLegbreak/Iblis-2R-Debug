// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F05150;
struct D2GameStrc;
struct Object_140F05150_2;
struct D2PetAiParamsStrc;
struct Object_140F0CA60;
struct Object_140F0CA60_1;
struct Object_140F0CA60_2;
struct Object_140F0CA60_3;
struct Object_140F0CA60
{
    void* p00;                          // 0x00
};
struct Object_140F0CA60_1
{
    Object_140F0CA60* p00;              // 0x00
    Object_140F0CA60_2* p08;            // 0x08
    Object_140F0CA60_3* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140F0CA60_2
{
    void* p00;                          // 0x00
};
struct Object_140F0CA60_3
{
    void* p00;                          // 0x00
};

void sub_0000000140F05150(D2GameStrc*, void*, void*, D2PetAiParamsStrc*, Object_140F05150_2*, Object_140F05150*);   // 0x0000000140F05150
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F0CA60
void sub_0000000140F0CA60(Object_140F0CA60_1* pArg1, void* pArg2)
{
    sub_0000000140F05150((D2GameStrc*)pArg1->p00->p00, pArg1->p08->p00, pArg1->p10->p00, (D2PetAiParamsStrc*)pArg1->p18, (Object_140F05150_2*)pArg1->p20, (Object_140F05150*)pArg2);
}
