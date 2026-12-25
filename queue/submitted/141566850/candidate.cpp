// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141566850;
struct Object_141566850
{
    void* _unk0x00[2];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern char g_000000014AADFBC0[];   // 0x000000014AADFBC0
extern char g_000000014AADFCB8[];   // 0x000000014AADFCB8
extern char g_000000014AADFCF0[];   // 0x000000014AADFCF0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
float sub_000000014157CAF0(void*);   // 0x000000014157CAF0
void sub_000000014157CB60(void*);   // 0x000000014157CB60

// 0x0000000141566850
void sub_0000000141566850()
{
    Object_141566850 tLocal1;
    sub_0000000140A26B90(&tLocal1, g_000000014AADFCF0);
    sub_000000014157CB60(g_000000014AADFCB8);
    sub_000000014157CAF0(g_000000014AADFBC0);
    ((sub_00000001433997B0_Guard*)(&tLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
