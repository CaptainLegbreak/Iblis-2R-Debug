// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1419E4C20;
struct Object_1419E4C20
{
    long long _unk0x00[5];
};

extern void* g_000000014AF75440;   // 0x000000014AF75440
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
unsigned char sub_00000001419E4B50(LootFilterString*);   // 0x00000001419E4B50
void* sub_00000001437DC6F0(void*);   // 0x00000001437DC6F0

// 0x00000001419E4C20
void* sub_00000001419E4C20()
{
    if (!g_000000014AF75440)
    {
        Object_1419E4C20 tLocal1;
        InlineString16(&tLocal1);
        sub_00000001419E4B50((LootFilterString*)(&tLocal1));
        g_000000014AF75440 = sub_00000001437DC6F0(sub_000000014033DC20(&tLocal1));
        FreeBuffer(*(Buffer*)(&tLocal1));
    }
    return g_000000014AF75440;
}
