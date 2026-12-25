// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140B9BC10;
struct UNIT;
struct Object_140B9BC10
{
    char _unk0x00[0x138];
    D2ClientStrc* p138;                     // 0x138
};
struct D2ClientStrc
{
    char _unk0x00[0x628];
    D2ClientStrc* pNext;                    // 0x628
};

void sub_0000000140B9A840(void*, void*, void*);   // 0x0000000140B9A840
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C87330(void*, int);   // 0x0000000140C87330
int sub_0000000140C87390(void*);   // 0x0000000140C87390

// 0x0000000140B9BC10
void sub_0000000140B9BC10(Object_140B9BC10* pArg1)
{
    for (D2ClientStrc* pLocal1 = pArg1->p138; pLocal1; pLocal1 = pLocal1->pNext)
    {
        if (sub_0000000140C87390(pLocal1))
        {
            if (CLIENTS_GetPlayerFromClient(pLocal1, 0))
            {
                for (D2ClientStrc* pLocal2 = pArg1->p138; pLocal2; pLocal2 = pLocal2->pNext)
                {
                    if (pLocal2 == pLocal1)
                        continue;
                    if (!CLIENTS_GetPlayerFromClient(pLocal2, 0))
                        continue;
                    sub_0000000140B9A840((void*)"sUpdateClientShares", pLocal2, pLocal1);
                }
            }
            sub_0000000140C87330(pLocal1, 0);
        }
    }
}
