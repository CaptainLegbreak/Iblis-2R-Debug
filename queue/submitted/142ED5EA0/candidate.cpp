// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEDDD0;
struct Object_142ED5EA0;
struct Object_142ED5EA0
{
    char _unk0x00[0x13C];
    float f13C;                         // 0x13C
};

void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0

// 0x0000000142ED5EA0
float sub_0000000142ED5EA0(void* pArg1)
{
    Object_142ED5EA0* pLocal1 = (Object_142ED5EA0*)sub_0000000142EEDDD0((Object_142EEDDD0*)pArg1);
    if (pLocal1)
    {
        return pLocal1->f13C;
    }
    return 0.0f;
}
