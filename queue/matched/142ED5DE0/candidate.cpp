// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEDDD0;
struct Object_142ED5DE0;
struct Object_142ED5DE0
{
    char _unk0x00[0x130];
    int n130;                           // 0x130
};

void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0

// 0x0000000142ED5DE0
int sub_0000000142ED5DE0(void* pArg1)
{
    Object_142ED5DE0* pLocal1 = (Object_142ED5DE0*)sub_0000000142EEDDD0((Object_142EEDDD0*)pArg1);
    if (pLocal1)
    {
        return pLocal1->n130;
    }
    return 0;
}
