// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141632980;
struct Object_141632980_1;
struct Object_141632980_1
{
    void* _unk0x00[2];
};
struct Object_141632980
{
    void* _unk0x00[3];
};

extern unsigned char g_0000000145FB3B4F;   // 0x0000000145FB3B4F
void* sub_0000000140366CD0(void*, unsigned char);   // 0x0000000140366CD0
void sub_0000000140366F00(void*);   // 0x0000000140366F00
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_00000001416331D0(void*, void*, void*);   // 0x00000001416331D0
void* sub_0000000141633360(void*, void*);   // 0x0000000141633360
// iblis: differs its result is used here
void* sub_00000001416333A0(void*, void*);   // 0x00000001416333A0
void sub_0000000141633740(void*);   // 0x0000000141633740

// 0x0000000141632980
void* sub_0000000141632980(void* pArg1, void* pArg2)
{
    if (sub_000000014040F370(pArg1))
    {
        void* pLocal1 = pArg1;
        Object_141632980 tLocal2;
        Object_141632980_1 tLocal3;
        sub_00000001416331D0(&tLocal3, sub_00000001416333A0(&tLocal2, &pLocal1), nullptr);
        sub_0000000141633360(pArg2, &tLocal3);
        sub_0000000140366F00(&tLocal3);
        sub_0000000141633740(&tLocal2);
        return pArg2;
    }
    sub_0000000140366CD0(pArg2, g_0000000145FB3B4F);
    return pArg2;
}
