// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC48E0(UNIT*);   // 0x0000000140CC48E0
// iblis: differs the types here are placeholders, and the code is the same
void AIGENERAL_ChangeLeader(void*, void*);   // 0x0000000140CC5900
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90570(D2AiControlStrc*, unsigned short);   // 0x0000000140E90570
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CC53A0
void sub_0000000140CC53A0(void* pArg1)
{
    void* pLocal1 = CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!sub_0000000140E90570((D2AiControlStrc*)pLocal1, 1))
    {
        return;
    }
    if (sub_0000000140E90570((D2AiControlStrc*)pLocal1, 2))
    {
        AIGENERAL_ChangeLeader(pArg1, pLocal1);
        return;
    }
    sub_0000000140CC48E0((UNIT*)pArg1);
}
