// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
int sub_00000001459F50A0(void*, void*, void*);   // 0x00000001459F50A0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001459F52C0(void*, void*);   // 0x00000001459F52C0

// 0x00000001459EF5F0
int sub_00000001459EF5F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
    {
        void* pLocal1 = sub_00000001459F00C0(pArg1);
        void* pLocal2 = sub_00000001459F00F0(pArg2);
        return sub_00000001459F52C0(pLocal2, pLocal1);
    }
    void* pLocal3 = sub_00000001459F00C0(pArg1);
    void* pLocal4 = sub_00000001459F00F0(pArg3);
    void* pLocal5 = sub_00000001459F00F0(pArg2);
    return sub_00000001459F50A0(pLocal5, pLocal4, pLocal3);
}
