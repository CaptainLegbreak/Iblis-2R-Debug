// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned char sub_0000000143458B90(char*);   // 0x0000000143458B90
void* sub_00000001434979A0(void*);   // 0x00000001434979A0

// 0x0000000143456020
void* sub_0000000143456020(void* pArg1)
{
    void* pLocal1 = sub_00000001434979A0(pArg1);
    if (!pLocal1 && (signed char)sub_0000000143458B90((char*)pArg1))
        return pArg1;
    return pLocal1;
}
