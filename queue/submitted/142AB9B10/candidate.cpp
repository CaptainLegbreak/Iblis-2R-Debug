// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_142AE29E0_1;
struct Object_142AB9B10;
struct Object_142AB9B10_1;
struct Object_142AB9B10_2;
struct Object_142AB9B10
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_142AB9B10_1
{
    long long _unk0x00[5];
};
struct Object_142AB9B10_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000142AD89A0(void*, void*);   // 0x0000000142AD89A0
void* sub_0000000142AE29E0(Object_142AE29E0_1*);   // 0x0000000142AE29E0

// 0x0000000142AB9B10
void sub_0000000142AB9B10(void* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_142AB9B10*)sub_0000000142AE29E0((Object_142AE29E0_1*)g_000000014AFC1A30))->n78;
    int nLocal3;
    Object_142AB9B10_1 tLocal2;
    sub_00000001403353E0(&tLocal2, pArg1, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_0000000140387B90((LootFilterString*)(&((Object_142AB9B10_2*)sub_0000000142AD89A0(pLocal1, &tLocal2))->n18), pArg2);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
