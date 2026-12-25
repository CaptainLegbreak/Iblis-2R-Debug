// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000145812BD0(void*);   // 0x0000000145812BD0
void* sub_0000000145812BE0(void*);   // 0x0000000145812BE0
void* sub_0000000145813650(void*, int, float, int);   // 0x0000000145813650

// 0x0000000145813470
void* sub_0000000145813470(void* pArg1, void* pArg2, int nArg3)
{
    float fLocal1 = *(float*)sub_0000000145812BD0(pArg2);
    int nLocal2 = *(int*)sub_0000000145812BE0(pArg2);
    sub_0000000145813650(pArg1, nLocal2, fLocal1, nArg3);
    return pArg1;
}
