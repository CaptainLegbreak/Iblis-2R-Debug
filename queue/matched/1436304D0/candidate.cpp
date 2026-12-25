// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436304D0;
struct Object_1436304D0
{
    char _unk0x00[0xC];
};

bool sub_000000014362D770(void*, void*, void*);   // 0x000000014362D770
void* sub_0000000143631320(void*);   // 0x0000000143631320

// 0x00000001436304D0
void sub_00000001436304D0(Object_1436304D0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014362D770(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_1436304D0*)sub_0000000143631320(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_1436304D0*)sub_0000000143631320(pArg4);
}
