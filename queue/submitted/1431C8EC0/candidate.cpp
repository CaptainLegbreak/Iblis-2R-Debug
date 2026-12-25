// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141CF0A10(void*);   // 0x0000000141CF0A10
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_0000000142733380(void*);   // 0x0000000142733380

// 0x00000001431C8EC0
int sub_00000001431C8EC0(void* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000142129D10(pArg1, &nArg2);
    return !pLocal1 ? nArg3 : *(int*)sub_0000000141CF0A10(sub_0000000142733380(pLocal1));
}
