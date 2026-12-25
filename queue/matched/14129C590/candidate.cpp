// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001410E1340(void*);   // 0x00000001410E1340
bool sub_00000001411A79C0(void*);   // 0x00000001411A79C0
void* sub_00000001412A3D00(void*, void*);   // 0x00000001412A3D00

// 0x000000014129C590
void* sub_000000014129C590(void** pArg1, void* pArg2)
{
    bool bLocal1 = sub_00000001411A79C0(pArg1);
    sub_00000001410E1340(&bLocal1);
    sub_00000001412A3D00(pArg2, *pArg1);
    return pArg2;
}
