// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B1A20;
struct Object_1415B1A20
{
    void* _unk0x00[2];
};

extern char g_0000000145FA1838[];   // 0x0000000145FA1838
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930

// 0x00000001415B1A20
bool sub_00000001415B1A20(void* pArg1, int nArg2)
{
    Object_1415B1A20 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FA1838, 1);
    void* pLocal2 = sub_00000001415B1770(pArg1, nArg2);
    if (pLocal2)
    {
        bool bLocal3 = sub_00000001415B1930(pArg1, sub_0000000140699950(pLocal2));
        sub_000000014033AAB0(&tLocal1);
        return bLocal3;
    }
    bool bLocal4 = false;
    sub_000000014033AAB0(&tLocal1);
    return bLocal4;
}
