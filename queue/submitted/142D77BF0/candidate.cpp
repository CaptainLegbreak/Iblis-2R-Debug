// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14101E140;
struct Object_142D77BF0;
struct Object_142D77BF0_1;
struct Object_142D77BF0_2;
struct Object_142D77BF0_3;
struct Object_142D77BF0_3
{
    char _unk0x00[0x18];
};
struct Object_142D77BF0_2
{
    char _unk0x00[0x18];
};
struct Object_142D77BF0_1
{
    char _unk0x00[0x18];
};
struct Object_142D77BF0
{
    char _unk0x00[0x18];
};
struct Object_14101E140
{
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0xC0];
};

extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C980[];   // 0x000000014B01C980
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void* sub_0000000141105A00(void*, void*);   // 0x0000000141105A00
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
bool sub_0000000142D8F570(void*, void*);   // 0x0000000142D8F570
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void* sub_0000000142D9A110(void*, void*);   // 0x0000000142D9A110
void* sub_0000000142D9B710(void*, void*, void*);   // 0x0000000142D9B710
void* sub_0000000142D9B8D0(void*, void*, void*);   // 0x0000000142D9B8D0

// 0x0000000142D77BF0
bool sub_0000000142D77BF0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_0000000140354F20(&tLocal1, pArg2, sub_0000000140335370(&nLocal2));
    Object_142D77BF0 tLocal3;
    sub_0000000142D9B8D0(g_000000014B01C980, &tLocal3, &tLocal1);
    FreeBuffer(tLocal1);
    Object_142D77BF0_1 tLocal4;
    if (sub_0000000142D8F570(&tLocal3, sub_0000000142D9A110(g_000000014B01C980, &tLocal4)))
        return true;
    Object_14101E140 tLocal5;
    sub_0000000141105A00(&tLocal5, g_000000014B01C948);
    Buffer tLocal6;
    unsigned char nLocal7;
    sub_0000000140354F20(&tLocal6, pArg2, sub_0000000140335370(&nLocal7));
    Object_142D77BF0_2 tLocal8;
    sub_0000000142D9B710(g_000000014B01C9D8, &tLocal8, &tLocal6);
    FreeBuffer(tLocal6);
    Object_142D77BF0_3 tLocal9;
    if (sub_0000000142D8F520(&tLocal8, sub_0000000142D9A0A0(g_000000014B01C9D8, &tLocal9)))
    {
        bool bLocal10 = true;
        sub_000000014101E140(&tLocal5);
        return bLocal10;
    }
    sub_000000014101E140(&tLocal5);
    return false;
}
