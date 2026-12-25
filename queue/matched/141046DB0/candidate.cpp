// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141046DB0;
struct Object_141046DB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145DEB410[];   // 0x0000000145DEB410
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_000000014105A750(void*);   // 0x000000014105A750
void* sub_000000014179F980(void*, unsigned char, void*);   // 0x000000014179F980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141046DB0
void* sub_0000000141046DB0(Object_141046DB0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145DEB410;
    void* pLocal1 = sub_0000000140335550((void*)0x1190, &pArg1->n10);
    void* pLocal2 = *(void**)sub_0000000140472B30(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_000000014105A750(pArg2);
    unsigned char nLocal4 = nLocal3;
    sub_000000014179F980(pLocal1, nLocal4, pLocal2);
    return pArg1;
}
