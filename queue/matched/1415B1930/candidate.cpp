// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B1930;
struct Object_1415B1930_1;
struct Object_1415B1930_2;
struct Object_1415B1930_2
{
    char _unk0x00[0x8];
};
struct Object_1415B1930_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_1415B1930
{
    void* _unk0x00[2];
};

extern char g_0000000145FA1810[];   // 0x0000000145FA1810
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_00000001415B5410(void*, void*);   // 0x00000001415B5410
int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0

// 0x00000001415B1930
bool sub_00000001415B1930(void* pArg1, void* pArg2)
{
    Object_1415B1930 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FA1810, 1);
    void* pLocal2 = &((Object_1415B1930_1*)pArg1)->n58;
    Object_1415B1930_2* pLocal3 = (Object_1415B1930_2*)sub_000000014072C3C0(pLocal2);
    for (Object_1415B1930_2* pLocal4 = (Object_1415B1930_2*)sub_000000014072C3E0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1415B1930_2* pLocal5 = pLocal3;
        if (!sub_00000001437763E0(sub_0000000140699950(sub_000000014069DE00(pLocal5)), pArg2))
        {
            void* pLocal6 = &((Object_1415B1930_1*)pArg1)->n58;
            sub_00000001415B5410(pLocal6, pLocal5);
            bool bLocal7 = true;
            sub_000000014033AAB0(&tLocal1);
            return bLocal7;
        }
    }
    bool bLocal8 = false;
    sub_000000014033AAB0(&tLocal1);
    return bLocal8;
}
