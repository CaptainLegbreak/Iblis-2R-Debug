// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D78C20;
struct Object_142D78C20
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
char const* sub_00000001437767A0(char const*, char const*);   // 0x00000001437767A0

// 0x0000000142D78C20
int sub_0000000142D78C20(Object_142D78C20* pArg1)
{
    if (sub_00000001437767A0((char const*)sub_0000000142D8FC10(&pArg1->n40), (char const*)"/env/") || sub_00000001437767A0((char const*)sub_0000000142D8FC10(&pArg1->n40), (char const*)"/objects/"))
        return 0;
    else if (sub_00000001437767A0((char const*)sub_0000000142D8FC10(&pArg1->n40), (char const*)"/vfx/"))
        return 1;
    else if (sub_00000001437767A0((char const*)sub_0000000142D8FC10(&pArg1->n40), (char const*)"/character/"))
        return 2;
    else if (sub_00000001437767A0((char const*)sub_0000000142D8FC10(&pArg1->n40), (char const*)"/items/"))
        return 3;
    else
        return 4;
}
