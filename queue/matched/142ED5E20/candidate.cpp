// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEDDD0;
struct Object_142ED5E20;
struct Object_142ED5E20
{
    char _unk0x00[0x134];
    float f134;                         // 0x134
};

void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0

// 0x0000000142ED5E20
float sub_0000000142ED5E20(void* pArg1)
{
    Object_142ED5E20* pLocal1 = (Object_142ED5E20*)sub_0000000142EEDDD0((Object_142EEDDD0*)pArg1);
    if (pLocal1)
    {
        return pLocal1->f134;
    }
    return 0.0f;
}
