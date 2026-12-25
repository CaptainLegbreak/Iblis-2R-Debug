// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB4440;
struct Object_142BB4440
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001479C03D8[];   // 0x00000001479C03D8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000142C362D0(void*);   // 0x0000000142C362D0
void* sub_0000000142C36A20(void*);   // 0x0000000142C36A20
void sub_0000000143125370(void*, void*, void*, int, int);   // 0x0000000143125370

// 0x0000000142BB4440
void* sub_0000000142BB4440(Object_142BB4440* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001479C03D8;
    void* pLocal1 = sub_0000000140335550((void*)0xAB0, &pArg1->n10);
    int nLocal2 = *(int*)sub_0000000140472AD0(pArg5);
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg4);
    void* pLocal4 = *(void**)sub_0000000142C362D0(pArg3);
    void* pLocal5 = *(void**)sub_0000000142C36A20(pArg2);
    sub_0000000143125370(pLocal1, pLocal5, pLocal4, nLocal3, nLocal2);
    return pArg1;
}
