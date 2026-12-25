// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145348860;
struct Object_145348860
{
    void* _unk0x00[4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* _unk0x30[2];
};

extern char g_000000014B079CC0[];   // 0x000000014B079CC0
int sub_00000001433DE560(void*);   // 0x00000001433DE560
void sub_000000014342C130(void*, int);   // 0x000000014342C130
bool sub_000000014345D7D0(void*, void*);   // 0x000000014345D7D0
bool sub_000000014345D8A0(void*, char, void*);   // 0x000000014345D8A0
void* sub_000000014345E640(void*, int, void*);   // 0x000000014345E640
void sub_0000000145348800(void*, void*);   // 0x0000000145348800
void sub_0000000145348860(Object_145348860*);   // 0x0000000145348860

// 0x000000014345E9C0
bool sub_000000014345E9C0(void* pArg1)
{
    bool bLocal1 = false;
    if (!sub_00000001433DE560(g_000000014B079CC0))
    {
        void* pLocal2 = sub_000000014345E640((void*)"icudt58l", -1, pArg1);
        Object_145348860 tLocal3;
        sub_0000000145348860(&tLocal3);
        if (pLocal2)
        {
            sub_0000000145348800(&tLocal3, pLocal2);
            tLocal3.p28 = nullptr;
            tLocal3.p20 = nullptr;
            bLocal1 = sub_000000014345D8A0(&tLocal3, 0, pArg1);
        }
        sub_000000014342C130(g_000000014B079CC0, 1);
    }
    bLocal1 = sub_000000014345D7D0((void*)"icudt58l", pArg1);
    return bLocal1;
}
