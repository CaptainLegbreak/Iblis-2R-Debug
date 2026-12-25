// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void* sub_00000001413EAC60(void*);   // 0x00000001413EAC60
bool sub_0000000142FD8BF0(void*);   // 0x0000000142FD8BF0

// 0x0000000142FE39E0
void sub_0000000142FE39E0(void** pArg1, unsigned char** pArg2)
{
    if (sub_0000000142FD8BF0(*pArg2) && sub_00000001413EAC60(sub_00000001413AE220(*pArg2)) == *pArg1)
        **pArg2 = 1;
}
