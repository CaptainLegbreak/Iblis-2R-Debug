// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D0A480;
struct Object_142D0A480_1;
struct Object_142D0A480_1
{
    void* _unk0x00[2];
};
struct Object_142D0A480
{
    char _unk0x00[0xC];
};

extern Object_142D0A480 g_0000000149A609B0;   // 0x0000000149A609B0
extern int g_000000014AFCC184;   // 0x000000014AFCC184
void* sub_000000014143FC70(void*, void*);   // 0x000000014143FC70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D0A480
void sub_0000000142D0A480(void* pArg1)
{
    if (g_000000014AFCC184 == 0)
    {
        Object_142D0A480 tLocal1;
        Object_142D0A480_1 tLocal2;
        tLocal1 = *(Object_142D0A480*)sub_000000014143FC70(&tLocal2, pArg1);
        g_0000000149A609B0 = tLocal1;
    }
}
