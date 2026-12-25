// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001442C00D0(void*);   // 0x00000001442C00D0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001442C01E0(void*, int);   // 0x00000001442C01E0
// iblis: differs its result is read at the size this caller uses

// 0x00000001442C74A0
int sub_00000001442C74A0(void* pArg1)
{
    return sub_00000001442C00D0(pArg1) ? sub_00000001442C01E0(pArg1, 4) : 0;
}
