// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F44580;
struct Object_140F44580_1;
struct Object_140F44580_2;
struct Object_140F44580_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140F44580_1
{
    void* _unk0x00[4];
};
struct Object_140F44580
{
    void* _unk0x00[3];
};

extern char g_000000014A890EE8[];   // 0x000000014A890EE8
extern char g_000000014A890F08[];   // 0x000000014A890F08
extern unsigned char g_000000014A890F78;   // 0x000000014A890F78
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_0000000140F48600(void*, void*);   // 0x0000000140F48600
void* sub_0000000140F48960(void*);   // 0x0000000140F48960
void* sub_0000000140F4A340(void*, void*);   // 0x0000000140F4A340
void* sub_0000000140F4A440(void*, void*, void*);   // 0x0000000140F4A440

// 0x0000000140F44580
void* sub_0000000140F44580(short nArg1, void* pArg2)
{
    void* pLocal1 = g_000000014A890F78 ? g_000000014A890F08 : g_000000014A890EE8;
    void* pLocal2 = pLocal1;
    Object_140F44580 tLocal3;
    sub_0000000140F4A440(pLocal2, &tLocal3, &nArg1);
    Object_140F44580_1 tLocal4;
    if (sub_0000000140F48600(&tLocal3, sub_0000000140F4A340(pLocal2, &tLocal4)))
        return sub_0000000140396840(&((Object_140F44580_2*)sub_0000000140F48960(&tLocal3))->n10);
    else
        return pArg2;
}
