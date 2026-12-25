// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143549000(unsigned char*);   // 0x0000000143549000
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001435A5C00(void*, int, void*);   // 0x00000001435A5C00
void* sub_00000001435A5C90(void*, void*);   // 0x00000001435A5C90

// 0x00000001435A4F50
unsigned char sub_00000001435A4F50(void* pArg1, char** pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001435A5C90(pArg1, pArg2);
    if (!pLocal1 || **pArg2 == 47)
        return 0;
    int nLocal2 = sub_0000000143549000((unsigned char*)pLocal1);
    return sub_00000001435A5C00(pArg1, nLocal2, pArg3);
}
