// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x138];
    void* pClientList;                  // 0x138
};

extern void* g_0000000149E92DE8;   // 0x0000000149E92DE8
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B90C40(void*, void*, int);   // 0x0000000140B90C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B91170();   // 0x0000000140B91170
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140B92940
void sub_0000000140B92940(void* pArg1, int nArg2)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B91170();
    if (pLocal1)
    {
        void* pLocal2 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1->pClientList, 0);
        if (pLocal2)
        {
            if (!g_0000000149E92DE8)
            {
                sub_0000000140B90C40(pLocal1, (void*)"Error: No object to control", 1);
                return;
            }
            int nLocal3 = sub_0000000143A6B4B0((char const*)((long long*)pArg1)[0]);
            UNITS_ChangeAnimMode((UNIT*)g_0000000149E92DE8, nLocal3);
        }
    }
}
