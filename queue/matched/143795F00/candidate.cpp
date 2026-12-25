// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403EE4D0(void*);   // 0x00000001403EE4D0

// 0x0000000143795F00
void sub_0000000143795F00(long long* pArg1, long long nArg2, long long nArg3, long long nArg4)
{
    nArg2 ^= nArg4;
    nArg3 ^= nArg4;
    nArg2 += nArg3;
    nArg3 += nArg2;
    nArg2 = (long long)sub_00000001403EE4D0((void*)nArg2);
    nArg3 = (long long)sub_00000001403EE4D0((void*)nArg3);
    nArg2 += nArg3;
    nArg3 += nArg2;
    pArg1[0] = nArg2;
    pArg1[1] = nArg3;
}
