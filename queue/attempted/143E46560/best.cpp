// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E46560;
struct Object_143E46560
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};

extern char g_000000014899B0E8[];   // 0x000000014899B0E8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000143E482B0(void*);   // 0x0000000143E482B0
void* sub_0000000143E48D80(void*);   // 0x0000000143E48D80
// iblis: differs its result is used here
void sub_0000000143E6F250(void*);   // 0x0000000143E6F250

// 0x0000000143E46560
void* sub_0000000143E46560(Object_143E46560* pArg1)
{
    sub_0000000143E48D80(pArg1);
    pArg1->p00 = g_000000014899B0E8;
    sub_0000000143E482B0(&pArg1->n08);
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    sub_000000014033A4F0(&pArg1->n60);
    pArg1->n68 = 0;
    sub_0000000143E6F250(pArg1);
    return pArg1;
}
