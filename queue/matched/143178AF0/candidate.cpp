// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143178AF0;
struct Object_143178AF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
};

extern char g_0000000147F18288[];   // 0x0000000147F18288
extern char g_0000000147F182A8[];   // 0x0000000147F182A8
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000141BBEE60(void*);   // 0x0000000141BBEE60
void sub_000000014317AA00(void*);   // 0x000000014317AA00

// 0x0000000143178AF0
void sub_0000000143178AF0(Object_143178AF0* pArg1)
{
    pArg1->p00 = g_0000000147F18288;
    pArg1->p10 = g_0000000147F182A8;
    sub_000000014317AA00(&pArg1->p10);
    ReleaseBuffer(*(Buffer*)(&pArg1->n38));
    sub_0000000141BBEE60(pArg1);
}
