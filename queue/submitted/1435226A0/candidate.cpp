// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x00000001435226A0
void sub_00000001435226A0(Object_1435287D0* pArg1, int nArg2)
{
    *(int*)sub_0000000143526B90(pArg1, 0) = nArg2;
    sub_00000001435287D0(pArg1, 1);
}
