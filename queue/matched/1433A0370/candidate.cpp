// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0370;
struct Object_1433A0370_1;
struct Object_1433A0370_2;
struct Object_1433A0370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1433A0370_1
{
    char _unk0x00[0x8];
    Object_1433A0370_2* p08;            // 0x08
};
struct Object_1433A0370_2
{
    void* p00;                          // 0x00
};


// 0x00000001433A0370
void sub_00000001433A0370(Object_1433A0370_1* pArg1, Object_1433A0370* pArg2)
{
    pArg2->p00 = pArg1;
    pArg2->p08 = pArg1->p08;
    pArg1->p08->p00 = pArg2;
    pArg1->p08 = (Object_1433A0370_2*)pArg2;
}
