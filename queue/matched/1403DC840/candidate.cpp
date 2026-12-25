// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403DB850(void*, unsigned char);   // 0x00000001403DB850
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403DE4E0(void*, int);   // 0x00000001403DE4E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403E1BE0(void*, int);   // 0x00000001403E1BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403DC840
bool sub_00000001403DC840(void* pArg1, int nArg2)
{
    sub_00000001403DE4E0(pArg1, 6);
    return sub_00000001403DB850(pArg1, sub_00000001403E1BE0(pArg1, nArg2));
}
