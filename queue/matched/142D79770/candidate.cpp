// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142D79770;
struct Object_142D79770_1;
struct Object_142D79770_2;
struct Object_142D8D380;
struct Object_142D79770_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D79770_1
{
    char _unk0x00[0x20];
};
struct Object_142D79770
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern unsigned char g_00000001479D0D00;   // 0x00000001479D0D00
extern char g_000000014B01C980[];   // 0x000000014B01C980
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000142D8D320(void*, void*);   // 0x0000000142D8D320
void* sub_0000000142D8D380(Object_142D8D380*, unsigned char);   // 0x0000000142D8D380
bool sub_0000000142D8F570(void*, void*);   // 0x0000000142D8F570
void* sub_0000000142D8FC60(void*);   // 0x0000000142D8FC60
void* sub_0000000142D9A110(void*, void*);   // 0x0000000142D9A110
void* sub_0000000142D9B8D0(void*, void*, void*);   // 0x0000000142D9B8D0

// 0x0000000142D79770
void* sub_0000000142D79770(Object_142D8D380* pArg1, void* pArg2)
{
    Buffer tLocal1;
    void* pLocal2;
    sub_0000000140354F20(&tLocal1, pArg2, sub_0000000140335370(&pLocal2));
    Object_142D79770 tLocal3;
    sub_0000000142D9B8D0(g_000000014B01C980, &tLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Object_142D79770_1 tLocal4;
    if (sub_0000000142D8F570(&tLocal3, sub_0000000142D9A110(g_000000014B01C980, &tLocal4)))
    {
        sub_0000000142D8D320(pArg1, &((Object_142D79770_2*)sub_0000000142D8FC60(&tLocal3))->nB8);
        return pArg1;
    }
    sub_0000000142D8D380(pArg1, g_00000001479D0D00);
    return pArg1;
}
