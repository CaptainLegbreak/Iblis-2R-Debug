// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001409041E0(void*);   // 0x00000001409041E0
int sub_0000000140904200(void*);   // 0x0000000140904200
void sub_00000001437D7400(int, void*, int, unsigned char, int, void*, ...);   // 0x00000001437D7400
// iblis: differs its result is read at the size this caller uses

// 0x0000000140902C30
void sub_0000000140902C30(int* pArg1, void* pArg2)
{
    int nLocal1 = *pArg1;
    int nLocal2 = sub_0000000140904200(pArg1);
    void* pLocal3 = sub_00000001409041E0(pArg1);
    sub_00000001437D7400(0x85100080, pLocal3, nLocal2, 0, 1, (void*)"index (0x%08X), array size (0x%08X)", (int)pArg2, nLocal1);
}
