// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143515AB0(void*);   // 0x0000000143515AB0
int sub_0000000143515AD0(void*);   // 0x0000000143515AD0
void sub_00000001437D7400(int, void*, int, unsigned char, int, void*, ...);   // 0x00000001437D7400
// iblis: differs its result is read at the size this caller uses

// 0x00000001435151F0
void sub_00000001435151F0(int* pArg1, void* pArg2)
{
    sub_00000001437D7400(0x85100080, sub_0000000143515AB0(pArg1), sub_0000000143515AD0(pArg1), 0, 1, (void*)"index (0x%08X), array size (0x%08X)", (int)pArg2, *pArg1);
}
