// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
void sub_00000001459F4740(void*, int);   // 0x00000001459F4740
int sub_00000001459F6DC0(void*, int, void*);   // 0x00000001459F6DC0

// 0x00000001459EF9D0
void sub_00000001459EF9D0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1;
    sub_00000001459F6DC0(sub_00000001459F00F0(pArg2), nArg3, &nLocal1);
    int nLocal2 = nLocal1;
    void* pLocal3 = sub_00000001459F00C0(pArg1);
    sub_00000001459F4740(pLocal3, nLocal2);
}
