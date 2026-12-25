// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001457A0B10(void*, void*, void*, unsigned char);   // 0x00000001457A0B10
void* sub_00000001457A2BC0(void*, void*);   // 0x00000001457A2BC0

// 0x00000001457A23F0
void sub_00000001457A23F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001457A2BC0(&pArg2, &pArg1);
    void* pLocal2 = pArg2;
    void* pLocal3 = pArg1;
    sub_00000001457A0B10(pLocal3, pLocal2, pLocal1, nArg3);
}
