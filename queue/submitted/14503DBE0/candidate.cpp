// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144FBA8A0(void*);   // 0x0000000144FBA8A0
void Trap();   // 0x00000001450398C0
int sub_000000014503DCC0(void*);   // 0x000000014503DCC0

// 0x000000014503DBE0
void* sub_000000014503DBE0(void* pArg1, char* pArg2)
{
    if (sub_000000014503DCC0(pArg1) == *pArg2)
        sub_0000000144FBA8A0(pArg1);
    else if (0 != 1)
        Trap();
    return pArg1;
}
