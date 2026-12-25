// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408876A0;
struct Object_1408876A0
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};

void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0

// 0x00000001408876A0
void sub_00000001408876A0(void* pArg1, Object_1408876A0* pArg2, void* pArg3, long long nArg4, void* pArg5)
{
    sub_000000014088A9E0(pArg2, pArg3, (void*)nArg4);
    sub_000000014088A500((void*)((long long)pArg2 + nArg4), &pArg5);
    unsigned char nLocal1 = 0;
    sub_000000014088A500(&pArg2->an01[nArg4], &nLocal1);
}
