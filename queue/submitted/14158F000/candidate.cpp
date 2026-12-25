// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14158F000;
struct Object_14158F000
{
    void* _unk0x00[4];
};

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void sub_000000014073AEF0(void*);   // 0x000000014073AEF0
void sub_0000000141593C10(void*, void*);   // 0x0000000141593C10
void sub_00000001415974E0(void*, void*);   // 0x00000001415974E0
void sub_0000000141597540(void*);   // 0x0000000141597540

// 0x000000014158F000
void* sub_000000014158F000(void* pArg1)
{
    Object_14158F000 tLocal1;
    sub_0000000141597540(&tLocal1);
    if (g_000000014AAE1FC8)
    {
        sub_0000000141593C10(g_000000014AAE1FC8, &tLocal1);
    }
    sub_00000001415974E0(pArg1, &tLocal1);
    sub_000000014073AEF0(&tLocal1);
    return pArg1;
}
