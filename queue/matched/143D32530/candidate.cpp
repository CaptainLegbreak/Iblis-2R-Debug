// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140868030(void*);   // 0x0000000140868030
void* sub_00000001408680C0(void*);   // 0x00000001408680C0

// 0x0000000143D32530
unsigned char sub_0000000143D32530(void* pArg1, int* pArg2)
{
    return (unsigned char)(sub_0000000140868030(pArg1) ? *(int*)sub_00000001408680C0(pArg1) == *pArg2 ? 1 : 0 : 0);
}
