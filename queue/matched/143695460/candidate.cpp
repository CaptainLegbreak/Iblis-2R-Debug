// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143695460;
struct Object_143695460_1;
struct Object_143695460_1
{
    char _unk0x00[0x18];
    Object_143695460* p18;                  // 0x18
};
struct Object_143695460
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
};

void* sub_0000000143695070(void*, int, void*, void*, void*);   // 0x0000000143695070

// 0x0000000143695460
int sub_0000000143695460(Object_143695460_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void** pArg5)
{
    Object_143695460* pLocal1 = pArg1->p18;
    do
    {
    } while (0);
    int nLocal2 = pArg2 == pLocal1->ap1F0[1] ? 1 : 0;
    int nLocal3;
    *pArg5 = sub_0000000143695070(pArg1, nLocal2, pArg3, pArg4, &nLocal3);
    return nLocal3;
}
