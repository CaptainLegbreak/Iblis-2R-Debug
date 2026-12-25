// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEDDD0;
struct Object_142ED5D60;
struct Object_142ED5D60
{
    char _unk0x00[0x12C];
    int n12C;                           // 0x12C
};

void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0

// 0x0000000142ED5D60
int sub_0000000142ED5D60(void* pArg1)
{
    Object_142ED5D60* pLocal1 = (Object_142ED5D60*)sub_0000000142EEDDD0((Object_142EEDDD0*)pArg1);
    if (pLocal1)
    {
        return pLocal1->n12C;
    }
    return 0;
}
