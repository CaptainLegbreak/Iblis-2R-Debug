// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1405F13B0;
struct Object_1405F13B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F13B0
void GFXUTIL_SetMotionVectorC(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405F13B0* pLocal1 = (Object_1405F13B0*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        if (nArg5)
        {
            pLocal1->n28 = nArg2 << 11;
            pLocal1->n2C = nArg3 << 11;
            pLocal1->n30 = nArg4 << 11;
            return;
        }
        pLocal1->n28 = nArg2;
        pLocal1->n2C = nArg3;
        pLocal1->n30 = nArg4;
    }
}
