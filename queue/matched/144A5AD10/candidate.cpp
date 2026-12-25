// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143D4C4D0(void*);   // 0x0000000143D4C4D0
int sub_0000000143D4C6F0(void*);   // 0x0000000143D4C6F0
int sub_0000000143D4D230(void*);   // 0x0000000143D4D230
void* field_20(void*);   // 0x0000000144A608E0

// 0x0000000144A5AD10
bool sub_0000000144A5AD10(void* pArg1, void* pArg2)
{
    return sub_0000000143D4D230(pArg1) == sub_0000000143D4D230(pArg2) && sub_0000000143D4C6F0(pArg1) == sub_0000000143D4C6F0(pArg2) && sub_0000000143D4C4D0(pArg1) == sub_0000000143D4C4D0(pArg2) && (unsigned long long)field_20(pArg1) == (unsigned long long)field_20(pArg2);
}
