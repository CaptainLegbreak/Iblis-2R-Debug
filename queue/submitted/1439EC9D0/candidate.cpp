// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001439F1AB0();   // 0x00000001439F1AB0

// 0x00000001439EC9D0
void* sub_00000001439EC9D0(unsigned long long nArg1, int nArg2)
{
    int nLocal1 = nArg2 == 3 ? 13 : 12;
    if (sub_00000001439F1AB0())
    {
        void* pLocal2 = (void*)0xCF1BBCDCBB;
        return (void*)((nArg1 << 24) * 0xCF1BBCDCBB >> 64 - nLocal1);
    }
    else
    {
        void* pLocal3 = (void*)-7046029288634856825LL;
        return (void*)((nArg1 >> 24) * -7046029288634856825LL >> 64 - nLocal1);
    }
}
