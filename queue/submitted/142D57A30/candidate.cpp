// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AFCD9B0[];   // 0x000000014AFCD9B0
void sub_00000001414C3BA0(void*);   // 0x00000001414C3BA0
void* sub_00000001416FDE40(void*, void*);   // 0x00000001416FDE40
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70

// 0x0000000142D57A30
void sub_0000000142D57A30(void* pArg1)
{
    WaitForAsyncTileTerrainJob();
    sub_00000001416FDE40(g_000000014AFCD9B0, pArg1);
    sub_00000001414C3BA0(pArg1);
}
