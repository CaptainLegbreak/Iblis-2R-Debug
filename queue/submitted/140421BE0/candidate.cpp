// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140421BE0;
struct Object_140421BE0_1;
struct Object_140421BE0
{
    void* _unk0x00[3];
};
struct Object_140421BE0_1
{
    void* _unk0x00[3];
};

extern char g_0000000149D3DC30[];   // 0x0000000149D3DC30
bool sub_00000001404272C0(void*, void*);   // 0x00000001404272C0
void* sub_000000014042A320(void*, void*);   // 0x000000014042A320
void* sub_000000014042A6D0(void*, void*, void*);   // 0x000000014042A6D0

// 0x0000000140421BE0
bool sub_0000000140421BE0(int nArg1)
{
    Object_140421BE0 tLocal2;
    void* pLocal1 = sub_000000014042A6D0(g_0000000149D3DC30, &tLocal2, &nArg1);
    Object_140421BE0_1 tLocal4;
    void* pLocal3 = sub_000000014042A320(g_0000000149D3DC30, &tLocal4);
    return sub_00000001404272C0(pLocal1, pLocal3);
}
