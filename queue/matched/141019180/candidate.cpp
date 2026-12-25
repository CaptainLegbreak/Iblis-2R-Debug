// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000141017B20(void*, void*);   // 0x0000000141017B20
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x0000000141019180
void sub_0000000141019180(void* pArg1)
{
    void* pLocal1;
    sub_0000000141017B20(&pLocal1, pArg1);
    void* pLocal2 = bcFromNanoseconds(sub_0000000140347B20(&pLocal1));
    sub_000000014378FC30(pLocal2);
}
