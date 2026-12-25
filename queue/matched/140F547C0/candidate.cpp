// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140F547C0;
struct Object_140F67C20;
struct Object_140F547C0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern unsigned char g_000000014A890FE8;   // 0x000000014A890FE8
extern bool g_000000014A890FE9;   // 0x000000014A890FE9
extern unsigned char g_000000014A890FEC;   // 0x000000014A890FEC
extern char g_000000014A891028[];   // 0x000000014A891028
extern char g_000000014A891070[];   // 0x000000014A891070
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140BA4D10(void*, unsigned char);   // 0x0000000140BA4D10
void sub_0000000140F548A0();   // 0x0000000140F548A0
void* sub_0000000140F67BF0(void*, void*);   // 0x0000000140F67BF0
void* sub_0000000140F67C20(Object_140F67C20*, void*);   // 0x0000000140F67C20
bool sub_0000000140F685F0(void*);   // 0x0000000140F685F0
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x0000000140F547C0
void sub_0000000140F547C0(Object_140F547C0* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg1, &tLocal1);
    if (bLocal2)
    {
        Object_140F547C0* pLocal3 = pArg1;
        if (pLocal3)
        {
            sub_0000000140F67BF0(g_000000014A891070, &pLocal3->n30);
            sub_0000000140F548A0();
        }
    }
    g_000000014A890FE9 = bLocal2;
    g_000000014A890FE8 = 0;
    if (sub_0000000140F685F0(g_000000014A891028))
        sub_0000000140BA4D10(g_000000014A891028, bLocal2);
    sub_0000000140F67C20((Object_140F67C20*)g_000000014A891028, nullptr);
    g_000000014A890FEC = 1;
    FreeBuffer(tLocal1);
}
