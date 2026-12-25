// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void sub_0000000140C79F40(void*, UNIT*, UNIT*);   // 0x0000000140C79F40
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
bool sub_0000000140DDC830(void*, void*);   // 0x0000000140DDC830

// 0x0000000140DDCD50
void sub_0000000140DDCD50(void* pArg1, void* pArg2, void* pArg3)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        if (sub_0000000140DDC830(pLocal1, pArg2))
            sub_0000000140C79F40(pLocal1, (UNIT*)pArg2, (UNIT*)pArg3);
    }
}
