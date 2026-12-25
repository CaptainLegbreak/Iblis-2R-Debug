// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B1AB0;
struct Object_1415B1AB0_1;
struct Object_1415B1AB0
{
    void* _unk0x00[2];
};
struct Object_1415B1AB0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

extern char g_0000000145FA1860[];   // 0x0000000145FA1860
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001415B52A0(void*);   // 0x00000001415B52A0

namespace Widget {
// 0x00000001415B1AB0
void DeleteChildren(Object_1415B1AB0_1* pArg1)
{
    Object_1415B1AB0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FA1860, 1);
    sub_00000001415B52A0(&pArg1->n58);
    sub_000000014033AAB0(&tLocal1);
}
}
