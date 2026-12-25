// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140592470();   // 0x0000000140592470

// 0x00000001419ACCB0
void* sub_00000001419ACCB0(long long nArg1)
{
    unsigned char nLocal1 = 1;
    void* pLocal2 = (void*)0x3FFFFFFFFFFFFFFF;
    if ((unsigned long long)nArg1 > 0x3FFFFFFFFFFFFFFF)
        sub_0000000140592470();
    return (void*)(nArg1 << 2);
}
