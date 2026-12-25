// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141050760;
struct Object_141050760_1;
struct Object_141050760_1
{
    void* _unk0x00[3];
};
struct Object_141050760
{
    char _unk0x00[0xC50];
};

void* sub_00000001406DD8F0(void*);   // 0x00000001406DD8F0
void sub_000000014104DD90(void*, void*);   // 0x000000014104DD90
void* sub_000000014104FEC0(void*);   // 0x000000014104FEC0
void* sub_0000000141061170(void*, void*, void*);   // 0x0000000141061170
void sub_0000000141065FF0(void*);   // 0x0000000141065FF0
void* sub_0000000141072610(void*);   // 0x0000000141072610

// 0x0000000141050760
void* sub_0000000141050760(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_141050760* pLocal1 = (Object_141050760*)sub_000000014104FEC0(&pArg1);
    Object_141050760* pLocal2 = (Object_141050760*)sub_000000014104FEC0(&pArg2);
    Object_141050760_1 tLocal3;
    sub_0000000141061170(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014104DD90(&tLocal3, sub_00000001406DD8F0(pLocal1));
    }
    void* pLocal4 = sub_0000000141072610(&tLocal3);
    sub_0000000141065FF0(&tLocal3);
    return pLocal4;
}
