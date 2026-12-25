// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1405F23A0;
struct Object_1405F23A0
{
    int n00;                            // 0x00
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F23A0
int GFXUTIL_TestMotionFlags(void* pArg1)
{
    Object_1405F23A0* pLocal1 = (Object_1405F23A0*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1 && pLocal1->n00 & 1 && !(pLocal1->n00 & 8))
    {
        return 0;
    }
    return 1;
}
