// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140B911C0;
struct Object_140B911C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern void* g_0000000149E92DF0;   // 0x0000000149E92DF0
extern void* g_0000000149E92DF8;   // 0x0000000149E92DF8
extern int g_0000000149E92E00;   // 0x0000000149E92E00
extern int g_0000000149E92E04;   // 0x0000000149E92E04
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140B90D10(void*, void*, int);   // 0x0000000140B90D10
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840

// 0x0000000140B911C0
void sub_0000000140B911C0(Object_140B911C0* pArg1)
{
    Buffer tLocal1;
    sub_0000000140B90D10(&tLocal1, pArg1->p00, pArg1->n18);
    void* pLocal2 = g_0000000149E92DF0;
    void* pLocal3 = sub_000000014033DC20(&tLocal1);
    if (sub_0000000143776840(pLocal3, pLocal2))
    {
        g_0000000149E92DF8 = pArg1->p08;
        g_0000000149E92E00 = pArg1->n1C;
        g_0000000149E92E04 = pArg1->n20;
    }
    FreeBuffer(tLocal1);
}
