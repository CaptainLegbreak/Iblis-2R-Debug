// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
int sub_00000001459F53A0(void*, void*, void*, void*);   // 0x00000001459F53A0

// 0x00000001459EFE60
int sub_00000001459EFE60(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001459F00C0(pArg2);
    void* pLocal2 = sub_00000001459F00C0(pArg1);
    void* pLocal3 = sub_00000001459F00F0(pArg4);
    void* pLocal4 = sub_00000001459F00F0(pArg3);
    return sub_00000001459F53A0(pLocal4, pLocal3, pLocal2, pLocal1);
}
