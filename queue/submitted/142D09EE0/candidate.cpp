// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D09EE0;
struct Object_142D09EE0_1;
struct Object_142D09EE0_1
{
    void* _unk0x00[2];
};
struct Object_142D09EE0
{
    char _unk0x00[0xC];
};

extern char g_0000000149A609B0[];   // 0x0000000149A609B0
extern float g_0000000149A609BC;   // 0x0000000149A609BC
void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D09EE0
void* sub_0000000142D09EE0(Object_142D09EE0* pArg1)
{
    Object_142D09EE0 tLocal1;
    Object_142D09EE0_1 tLocal2;
    tLocal1 = *(Object_142D09EE0*)sub_000000014046CED0(&tLocal2, g_0000000149A609B0, g_0000000149A609BC);
    *pArg1 = tLocal1;
    return pArg1;
}
