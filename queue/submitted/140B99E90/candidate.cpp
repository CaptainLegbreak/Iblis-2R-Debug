// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;

void sub_0000000140B997E0(int, int);   // 0x0000000140B997E0
void sub_0000000140B99F20(int);   // 0x0000000140B99F20
void* GameOpenFromClientID(int);   // 0x0000000140B99F70
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
void* GameGetClientByID(void*, int);   // 0x0000000140C846F0
int sub_0000000140C87460(void*);   // 0x0000000140C87460

// 0x0000000140B99E90
void ClientEndGame(int nArg1, int nArg2)
{
    void* pLocal1 = GameOpenFromClientID(nArg1);
    if (pLocal1)
    {
        int nLocal2 = sub_0000000140C87460(GameGetClientByID(pLocal1, nArg1));
        sub_0000000140B997E0(nArg1, 3);
        if (nLocal2)
        {
            void* pLocal3 = sub_0000000140C83BB0(pLocal1);
            for (; pLocal3; pLocal3 = CLIENTS_GetNext((D2ClientStrc*)pLocal3))
            {
                sub_0000000140B99F20(nArg1);
            }
        }
    }
}
