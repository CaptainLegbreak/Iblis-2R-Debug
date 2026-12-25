// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DF10;
struct Object_142A28240;

void sub_0000000141A0DF10(Object_141A0DF10*);   // 0x0000000141A0DF10
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240

// 0x0000000143539850
void sub_0000000143539850(Object_142A28240** pArg1, Object_142A28240* pArg2)
{
    if (*pArg1 != pArg2)
    {
        Object_142A28240* pLocal1 = *pArg1;
        *pArg1 = pArg2;
        if (*pArg1)
            sub_0000000142A28240(*pArg1);
        if (pLocal1)
            sub_0000000141A0DF10((Object_141A0DF10*)pLocal1);
    }
}
