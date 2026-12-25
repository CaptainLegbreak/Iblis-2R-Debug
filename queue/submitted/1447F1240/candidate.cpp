// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001447F1770(void*, int, void*);   // 0x00000001447F1770
// iblis: differs its result is read at the size this caller uses
void sub_00000001447F2E50(void*, int, void*);   // 0x00000001447F2E50
// iblis: differs its result is read at the size this caller uses

// 0x00000001447F1240
void sub_00000001447F1240(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 < 0x10000)
    {
        sub_00000001447F2E50(pArg1, nArg2, pArg3);
        return;
    }
    sub_00000001447F1770(pArg1, nArg2, pArg3);
}
