// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143A23AF0(void*);   // 0x0000000143A23AF0
void* sub_0000000143A347B0(void*);   // 0x0000000143A347B0
void sub_00000001452AC330(void*, void*, void*, void*);   // 0x00000001452AC330

// 0x00000001452AC2C0
void* sub_00000001452AC2C0(void* pArg1, void* pArg2, void* pArg3)
{
    short* pLocal1 = (short*)sub_0000000143A23AF0(pArg3);
    sub_00000001452AC330(pArg1, pArg2, pLocal1, &pLocal1[(long long)sub_0000000143A347B0(pArg3)]);
    return pArg2;
}
