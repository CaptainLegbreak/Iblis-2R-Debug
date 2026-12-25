// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140EB2120;
struct Object_140EB2120_1;
struct Object_140EB2120_2;
struct Object_140EB2120
{
    Object_140EB2120_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140EB2120_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140EB2120_2
{
    Object_140EB2120_1* p00;            // 0x00
};

void sub_0000000140C79C20(void*, void*);   // 0x0000000140C79C20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140EB2120
void sub_0000000140EB2120(Object_140EB2120* pArg1)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = UnitGetClient((UNIT*)pArg1->p00->p00->p10);
    sub_0000000140C79C20(pLocal2, pLocal1);
}
