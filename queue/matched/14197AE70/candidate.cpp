// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197AE70;
struct Object_1419839C0;
struct Object_14197AE70
{
    char _unk0x00[0x310];
};

int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
bool sub_000000014197D3C0(int);   // 0x000000014197D3C0
int sub_00000001419839C0(Object_1419839C0*);   // 0x00000001419839C0
bool sub_0000000141999F50(void*, void*, int);   // 0x0000000141999F50
bool sub_00000001419A9280(void*, void*);   // 0x00000001419A9280

// 0x000000014197AE70
int sub_000000014197AE70(Object_1419839C0* pArg1, int nArg2)
{
    Object_14197AE70 tLocal1;
    sub_00000001419A9280(&tLocal1, (void*)780);
    if (sub_00000001419839C0(pArg1) && sub_000000014197D3C0(sub_00000001419839C0(pArg1)))
        sub_0000000140340B00(&tLocal1, (void*)"%s/VirtualUser%d", &tLocal1, sub_00000001419839C0(pArg1));
    bool bLocal2 = sub_0000000141999F50(pArg1, &tLocal1, nArg2);
    return bLocal2 ? 0 : 14;
}
