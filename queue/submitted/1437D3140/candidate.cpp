// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001437D5220(void*, void*);   // 0x00000001437D5220
bool sub_00000001437D5360(void*, void*);   // 0x00000001437D5360

// 0x00000001437D3140
unsigned char sub_00000001437D3140(void* pArg1, void* pArg2)
{
    if (!sub_00000001437D5220(pArg1, pArg2))
        return sub_00000001437D5360(pArg1, pArg2);
    return 1;
}
