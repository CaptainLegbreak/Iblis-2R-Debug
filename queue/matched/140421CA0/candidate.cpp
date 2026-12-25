// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421CA0;
struct Object_140421CA0_1;
struct Object_140421CA0_2;
struct Object_140421CA0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140421CA0_1
{
    void* _unk0x00[3];
};
struct Object_140421CA0
{
    void* _unk0x00[3];
};

extern char g_0000000149D3DC30[];   // 0x0000000149D3DC30
bool sub_00000001404272C0(void*, void*);   // 0x00000001404272C0
void* sub_00000001404275B0(void*);   // 0x00000001404275B0
void* sub_000000014042A320(void*, void*);   // 0x000000014042A320
void* sub_000000014042A6D0(void*, void*, void*);   // 0x000000014042A6D0

// 0x0000000140421CA0
void sub_0000000140421CA0(int nArg1, int nArg2)
{
    Object_140421CA0 tLocal1;
    sub_000000014042A6D0(g_0000000149D3DC30, &tLocal1, &nArg1);
    Object_140421CA0_1 tLocal2;
    if (sub_00000001404272C0(&tLocal1, sub_000000014042A320(g_0000000149D3DC30, &tLocal2)))
        ((Object_140421CA0_2*)sub_00000001404275B0(&tLocal1))->n04 = nArg2;
}
