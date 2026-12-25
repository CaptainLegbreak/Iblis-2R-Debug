// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421C40;
struct Object_140421C40_1;
struct Object_140421C40_2;
struct Object_140421C40_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140421C40_1
{
    void* _unk0x00[3];
};
struct Object_140421C40
{
    void* _unk0x00[3];
};

extern char g_0000000149D3DC30[];   // 0x0000000149D3DC30
bool sub_0000000140427180(void*, void*);   // 0x0000000140427180
void* sub_00000001404275B0(void*);   // 0x00000001404275B0
void* sub_000000014042A320(void*, void*);   // 0x000000014042A320
void* sub_000000014042A6D0(void*, void*, void*);   // 0x000000014042A6D0

// 0x0000000140421C40
int sub_0000000140421C40(int nArg1)
{
    Object_140421C40 tLocal1;
    sub_000000014042A6D0(g_0000000149D3DC30, &tLocal1, &nArg1);
    Object_140421C40_1 tLocal2;
    if (sub_0000000140427180(&tLocal1, sub_000000014042A320(g_0000000149D3DC30, &tLocal2)))
        return 0;
    return ((Object_140421C40_2*)sub_00000001404275B0(&tLocal1))->n04;
}
