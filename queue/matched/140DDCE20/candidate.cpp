// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;

void sub_0000000140C7A010(void*, void*);   // 0x0000000140C7A010
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
bool sub_0000000140DDC830(void*, void*);   // 0x0000000140DDC830

// 0x0000000140DDCE20
void sub_0000000140DDCE20(void* pArg1, void* pArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        if (sub_0000000140DDC830(pLocal1, pArg2))
            sub_0000000140C7A010(pLocal1, pArg2);
    }
}
