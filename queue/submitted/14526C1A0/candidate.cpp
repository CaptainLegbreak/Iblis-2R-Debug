// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14526C1A0;
struct Object_14526C1A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001493B38E8[];   // 0x00000001493B38E8
void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_00000001450AF320(void*, void*, double, void*);   // 0x00000001450AF320

// 0x000000014526C1A0
void* sub_000000014526C1A0(Object_14526C1A0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B38E8;
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n10);
    Buffer tLocal2;
    int nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal3));
    void* pLocal4 = sub_00000001403352B0(pArg2);
    sub_00000001450AF320(pLocal1, pLocal4, 0.0, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg1;
}
