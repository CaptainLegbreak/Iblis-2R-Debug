// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141058970;
struct Object_141058970_1;
struct Object_141058970_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    char _unk0x1B;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_141058970
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141077820(void*);   // 0x0000000141077820
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_000000014107C950(void*, void*);   // 0x000000014107C950

// 0x0000000141058970
void* sub_0000000141058970(Object_141058970* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_141058970_1 tLocal2;
    tLocal2.p00 = nullptr;
    tLocal2.p08 = nullptr;
    tLocal2.p10 = nullptr;
    tLocal2.n18 = 0;
    tLocal2.n19 = 0;
    tLocal2.n1A = 0;
    sub_000000014107C950(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000141077820(&pArg1->n48);
}
