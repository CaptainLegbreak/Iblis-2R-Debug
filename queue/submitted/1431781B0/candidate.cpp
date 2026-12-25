// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1414CBAE0;
struct Object_1431781B0;
struct Object_1431781B0_1;
struct Object_1431781B0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    void* p48;                              // 0x48
};
struct Object_1431781B0
{
    void* _unk0x00[2];
};

extern char g_0000000147F18288[];   // 0x0000000147F18288
extern char g_0000000147F182A8[];   // 0x0000000147F182A8
extern int g_000000014B01CA84;   // 0x000000014B01CA84
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void sub_0000000141A98F80(int, int, void*, ...);   // 0x0000000141A98F80
void sub_0000000141AA8430(void*);   // 0x0000000141AA8430
void* sub_0000000141B9C9C0(void*, void*);   // 0x0000000141B9C9C0
void* sub_0000000141BBED20(void*, void*, void*, void*, int);   // 0x0000000141BBED20
void* sub_0000000141BBFCD0(void*);   // 0x0000000141BBFCD0

// 0x00000001431781B0
void* sub_00000001431781B0(Object_1431781B0_1* pArg1, Buffer* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    Object_1431781B0 tLocal1;
    Object_1431781B0* pLocal2 = &tLocal1;
    sub_0000000141BBED20(pArg1, pArg3, sub_0000000141B9C9C0(pLocal2, pArg4), pArg5, nArg6);
    pArg1->p00 = g_0000000147F18288;
    pArg1->p10 = g_0000000147F182A8;
    void* pLocal3 = &pArg1->n38;
    sub_000000014052F3F0(pLocal3, pArg2);
    pArg1->p48 = nullptr;
    void* pLocal4 = sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000141BBFCD0(pArg1));
    int nLocal5 = g_000000014B01CA84;
    sub_0000000141A98F80(1, nLocal5, (void*)"%s Open memory", pLocal4);
    ReleaseBuffer(*pArg2);
    sub_0000000141AA8430(pArg4);
    return pArg1;
}
