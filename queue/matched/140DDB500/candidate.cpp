// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140DDB500;
struct Object_140DDB500_1;
struct Object_140DDB500
{
    void* p00;                          // 0x00
};
struct Object_140DDB500_1
{
    Object_140DDB500* p00;              // 0x00
};

void* ClientGetRoom(void*);   // 0x0000000140C86E00
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140DDB500
bool sub_0000000140DDB500(Object_140DDB500_1* pArg1, void* pArg2)
{
    return pArg2 == ClientGetRoom(UnitGetClient((UNIT*)pArg1->p00->p00));
}
