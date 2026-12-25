// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1405F1200;
struct Object_1405F1200
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1200
void GFXUTIL_SetMotionVectorA(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1405F1200* pLocal1 = (Object_1405F1200*)sub_00000001405F0F40((UNIT*)pArg1);
    if (pLocal1)
    {
        pLocal1->n04 = nArg2 << 11;
        pLocal1->n08 = nArg3 << 11;
        pLocal1->n0C = nArg4 << 11;
    }
}
