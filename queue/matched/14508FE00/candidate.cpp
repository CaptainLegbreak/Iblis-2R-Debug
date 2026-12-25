// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260

// 0x000000014508FE00
void sub_000000014508FE00(void* pArg1, bool* pArg2)
{
    *pArg2 = sub_00000001403BD260(pArg1, (void*)"true") || sub_00000001403BD260(pArg1, (void*)"True") || sub_00000001403BD260(pArg1, (void*)"1");
}
