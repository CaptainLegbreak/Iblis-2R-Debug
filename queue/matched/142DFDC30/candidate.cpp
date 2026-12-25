// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E22640;
struct Object_142DFDC30;
struct Object_142DFDC30
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};

bool sub_0000000142E22640(Object_142E22640*);   // 0x0000000142E22640

// 0x0000000142DFDC30
bool sub_0000000142DFDC30(Object_142DFDC30* pArg1)
{
    return !sub_0000000142E22640((Object_142E22640*)pArg1) || !pArg1->p08 || !pArg1->n04;
}
