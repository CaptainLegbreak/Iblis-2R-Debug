// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D77A10;
struct Object_142D77A10_1;
struct Object_142D77A10_2;
struct Object_142D77A10_3;
struct TextureCache;
struct Object_142D77A10_3
{
    char _unk0x00[0x18];
};
struct Object_142D77A10_2
{
    char _unk0x00[0x10];
};
struct Object_142D77A10_1
{
    char _unk0x00[0x10];
};
struct Object_142D77A10
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6E40[];   // 0x00000001479D6E40
extern char g_00000001479D6E68[];   // 0x00000001479D6E68
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C970[];   // 0x000000014B01C970
extern char g_000000014B01C978[];   // 0x000000014B01C978
extern char g_000000014B01C9C8[];   // 0x000000014B01C9C8
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50
bool sub_0000000142B24240(void*, void*);   // 0x0000000142B24240
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void sub_0000000142D7EAC0(void*, void*, void*);   // 0x0000000142D7EAC0
void* sub_0000000142D8B770(void*, void*, void*, void*, void*);   // 0x0000000142D8B770
void* sub_0000000142D9A840(void*, void*);   // 0x0000000142D9A840
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0

// 0x0000000142D77A10
void* FindOrLoadTextureArray(TextureCache* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7)
{
    Object_142D77A10 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479D6E40, 1);
    if (nArg7)
    {
        Object_142D77A10_1 tLocal2;
        sub_000000014101AC30(&tLocal2, g_000000014B01C948, g_00000001479D0D27);
        Object_142D77A10_2 tLocal3;
        sub_000000014033A3B0(&tLocal3, g_00000001479D6E68, 1);
        sub_000000014102B350(&tLocal2);
        EndScope(&tLocal3);
        unsigned char nLocal4;
        void* pLocal5 = sub_0000000140335370(&nLocal4);
        void* pLocal6 = pArg3;
        Buffer tLocal7;
        sub_0000000140354F20(&tLocal7, pLocal6, pLocal5);
        sub_0000000142D9A840(g_000000014B01C9D8, &tLocal7);
        FreeBuffer(tLocal7);
        sub_000000014101E2A0(&tLocal2);
    }
    Object_142D77A10_3 tLocal8;
    sub_0000000142D8B770(&tLocal8, &pArg3, &pArg4, &pArg5, &pArg6);
    void* pLocal9;
    sub_0000000142D7EAC0(&pLocal9, pArg3, &tLocal8);
    if (sub_0000000142B24240(&pLocal9, g_000000014B01C9C8))
    {
        if (bcStrStr((char const*)pArg3, (char const*)"_NOISE"))
            sub_0000000142CA16D0(&pLocal9, g_000000014B01C970);
        else
            sub_0000000142CA16D0(&pLocal9, g_000000014B01C978);
    }
    sub_00000001412AEB50(pArg2, &pLocal9);
    sub_00000001410668D0(&pLocal9);
    EndScope(&tLocal1);
    return pArg2;
}
