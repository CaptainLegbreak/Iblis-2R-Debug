// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCF420;
struct Object_143DCF420
{
    char _unk0x00[0x50];
};

void* sub_0000000143DCF6F0(void*, void*);   // 0x0000000143DCF6F0
void* sub_0000000143DCF750(void*);   // 0x0000000143DCF750
void* sub_0000000143DCF780(void*);   // 0x0000000143DCF780
void* sub_0000000143DCF820(void*, void*, void*);   // 0x0000000143DCF820
void sub_00000001453FE590(void*);   // 0x00000001453FE590

// 0x0000000143DCF420
void* sub_0000000143DCF420(void** pArg1, void** pArg2, void** pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000143DCF780(&pArg4), ++pArg2)
    {
        Object_143DCF420 tLocal1;
        void* pLocal2 = sub_0000000143DCF820(&pArg5, &tLocal1, *pArg2);
        sub_0000000143DCF6F0(sub_0000000143DCF750(&pArg4), pLocal2);
        sub_00000001453FE590(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
