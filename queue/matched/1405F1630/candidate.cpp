// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1405F1630;
struct Object_1405F1630
{
    int n00;                            // 0x00
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40

// 0x00000001405F1630
void GFXUTIL_SetMotionFlag10(void* pArg1, int nArg2)
{
    Object_1405F1630* pLocal1 = (Object_1405F1630*)sub_00000001405F0F40((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal3;
    if (nArg2)
    {
        int nLocal2 = pLocal1->n00 | 16;
        pLocal1->n00 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    int nLocal4 = pLocal1->n00 & 0xFFFFFFEF;
    pLocal1->n00 = nLocal4;
    nLocal3 = nLocal4;
}
