// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct Object_1409EDC00;
struct Object_1409EDC00_1;
struct Object_1409EDC00_2;
struct Object_1409EDC00_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1409EDC00
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x258];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x3F];
    unsigned int n2A0;                  // 0x2A0
    unsigned int n2A4;                  // 0x2A4
    Object_1409EDC00_1 t2A8;                      // 0x2A8
};

const float& sub_00000001404ED230(const float& fValue, const float& fLeast, const float& fMost);   // 0x00000001404ED230
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409EDC00
void sub_00000001409EDC00(void* pArg1)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    Object_1409EDC00* pLocal2 = (Object_1409EDC00*)sub_00000001409F41F0((UNIT*)pArg1);
    if ((!nLocal1 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
    {
        int nDeltaX = pLocal2->n2A0 > pLocal2->n00 ? pLocal2->n2A0 - pLocal2->n00 : (pLocal2->n00 - pLocal2->n2A0) * -1;
        int nDeltaY = pLocal2->n2A4 > pLocal2->n04 ? pLocal2->n2A4 - pLocal2->n04 : (pLocal2->n04 - pLocal2->n2A4) * -1;
        pLocal2->t2A8 = Object_1409EDC00_1{ (float)nDeltaX, (float)nDeltaY };
        const float fLimit = 26214.4004f;
        pLocal2->t2A8.f00 = sub_00000001404ED230(pLocal2->t2A8.f00, -fLimit, fLimit);
        pLocal2->t2A8.f04 = sub_00000001404ED230(pLocal2->t2A8.f04, -fLimit, fLimit);
    }
}
