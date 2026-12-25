// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0

// 0x0000000140C6DA50
void* sub_0000000140C6DA50(void* pArg1)
{
    if (!UnitGetType((UNIT*)pArg1))
    {
        return UnitGetClient((UNIT*)pArg1);
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg1);
    if (pLocal1 && !UnitGetType((UNIT*)pLocal1))
    {
        return UnitGetClient((UNIT*)pLocal1);
    }
    return 0;
}
