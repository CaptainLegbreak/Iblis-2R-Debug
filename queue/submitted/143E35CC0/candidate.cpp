// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_143E35CC0;
struct Object_143E35CC0_1;
struct Object_143E35CC0
{
    char _unk0x00[0x4590];
    int n4590;                          // 0x4590
    int n4594;                          // 0x4594
};
#pragma pack(push, 1)
struct Object_143E35CC0_1
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void* sub_0000000143E33980();   // 0x0000000143E33980

// 0x0000000143E35CC0
void* sub_0000000143E35CC0()
{
    Object_143E35CC0* pLocal1 = (Object_143E35CC0*)sub_0000000143E33980();
    int nLocal2 = pLocal1->n4590;
    int nLocal3 = pLocal1->n4594;
    if (nLocal2 == -1 || (nLocal3 && nLocal3 != 1))
    {
        return 0;
    }
    return !((Object_143E35CC0_1*)GetGlobalInitParams())->n39 ? DEBUG_GetUnitFromTypeAndGUID(nLocal3, nLocal2) : UnitGetFromId(nLocal2, nLocal3);
}
