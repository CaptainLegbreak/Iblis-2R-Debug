// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Unit_00000001400E7DA0;
struct Object_14050BF00;
struct Object_14050BF00_1;
#pragma pack(push, 1)
struct Object_14050BF00
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_14050BF00_1
{
    char _unk0x00[0xAA];
    unsigned char nAA;                  // 0xAA
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014050C080(void*);   // 0x000000014050C080
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180

// 0x000000014050BF00
void* sub_000000014050BF00(int nArg1)
{
    Object_14050BF00_1* pLocal1 = (Object_14050BF00_1*)FindUnit(nArg1);
    if (pLocal1)
    {
        if (sub_0000000140336690() && ((Object_14050BF00*)GetGlobalInitParams())->n39)
        {
            return sub_000000014050C080(pLocal1);
        }
        else
        {
            return &pLocal1->nAA;
        }
    }
    return 0;
}
