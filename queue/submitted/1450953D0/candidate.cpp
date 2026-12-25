// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001450951C0(void*, void*, int);   // 0x00000001450951C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001450D7980(void*);   // 0x00000001450D7980

// 0x00000001450953D0
void sub_00000001450953D0(void* pArg1, void* pArg2, int nArg3)
{
    bool bLocal1 = sub_00000001450D7980(pArg1);
    sub_00000001450951C0(&bLocal1, pArg2, nArg3);
}
