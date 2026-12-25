// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A06910;
struct Object_141A06910_1;
struct Object_141A06910_2;
struct Object_141A06910_3;
struct Object_141A06910_4;
struct Object_141A06910_4
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};
struct Object_141A06910_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141A06910_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_141A06910_1
{
    void* _unk0x00[3];
};
struct Object_141A06910
{
    void* _unk0x00[3];
};

extern char g_000000014AF7A390[];   // 0x000000014AF7A390
bool sub_0000000141982520(void*, void*);   // 0x0000000141982520
void* sub_00000001419829F0(void*);   // 0x00000001419829F0
void* sub_0000000141984AA0(void*, void*);   // 0x0000000141984AA0
void* sub_0000000141984DA0(void*, void*);   // 0x0000000141984DA0
bool sub_0000000141A06FF0(void*, void*);   // 0x0000000141A06FF0
void* sub_0000000141A09A70(void*);   // 0x0000000141A09A70
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280

// 0x0000000141A06910
void sub_0000000141A06910(Object_141A06910_4* pArg1)
{
    Object_141A06910 tLocal1;
    sub_0000000141984AA0(g_000000014AF7A390, &tLocal1);
    Object_141A06910_1 tLocal2;
    for (; sub_0000000141982520(&tLocal1, sub_0000000141984DA0(g_000000014AF7A390, &tLocal2)); sub_00000001419829F0(&tLocal1))
    {
        Object_141A06910_2* pLocal3 = (Object_141A06910_2*)(&((Object_141A06910_3*)sub_0000000141A09A70(&tLocal1))->n08);
        if (sub_0000000141A06FF0(&pLocal3->nC8, nullptr))
        {
            void* pLocal4 = &pLocal3->nC8;
            sub_0000000141A0A280(pLocal4, &pArg1->n190);
        }
    }
}
