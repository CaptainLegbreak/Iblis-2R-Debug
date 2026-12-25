// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405D76F0(void*);   // 0x00000001405D76F0
void* sub_00000001419C83C0(void*, void*);   // 0x00000001419C83C0
void* sub_00000001419C83F0(void*, void*);   // 0x00000001419C83F0
void* sub_00000001419C8D80(void*);   // 0x00000001419C8D80
void sub_00000001419C8E00(void*, void*, void*);   // 0x00000001419C8E00

// 0x00000001419C9080
void* sub_00000001419C9080(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001419C8D80(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)104, pLocal1);
    void* pLocal3 = sub_00000001405D76F0(pArg4);
    sub_00000001419C83F0(pLocal2, pLocal3);
    sub_00000001419C8E00(pArg1, pLocal1, pArg3);
    sub_00000001419C83C0(pArg2, pLocal1);
    return pArg2;
}
