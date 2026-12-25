// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140421A40;
struct Object_140421A40_1;
struct Object_140421A40_2;
struct Object_140421A40_3;
struct Object_140421A40_3
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_140421A40_2
{
    char _unk0x00[0x18];
};
struct Object_140421A40_1
{
    char _unk0x00[0x18];
};
struct Object_140421A40
{
    char _unk0x00[0x50];
};

extern char g_0000000149D3DC10[];   // 0x0000000149D3DC10
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140426280(void*, void*, void*);   // 0x0000000140426280
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
bool sub_0000000140427220(void*, void*);   // 0x0000000140427220
void* sub_0000000140427550(void*);   // 0x0000000140427550
void* sub_000000014042A240(void*, void*);   // 0x000000014042A240
void* sub_000000014042A410(void*, void*, void*);   // 0x000000014042A410

// 0x0000000140421A40
int sub_0000000140421A40(void* pArg1)
{
    Object_140421A40 tLocal1;
    unsigned char nLocal2;
    sub_0000000140426280(&tLocal1, pArg1, sub_0000000140335370(&nLocal2));
    Object_140421A40_1 tLocal3;
    sub_000000014042A410(g_0000000149D3DC10, &tLocal3, &tLocal1);
    sub_0000000140426DF0(&tLocal1);
    Object_140421A40_2 tLocal4;
    if (sub_0000000140427220(&tLocal3, sub_000000014042A240(g_0000000149D3DC10, &tLocal4)))
        return ((Object_140421A40_3*)sub_0000000140427550(&tLocal3))->n48;
    return 0;
}
