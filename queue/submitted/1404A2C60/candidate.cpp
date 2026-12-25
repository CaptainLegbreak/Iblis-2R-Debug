// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A65690;
struct UNIT;

bool sub_00000001404A2A70(UNIT*, unsigned int*, UNIT*, int*, int*);   // 0x00000001404A2A70
void sub_00000001404A2B40(void*, int, UNIT*, int, int);   // 0x00000001404A2B40
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A65690(Object_140A65690*, void*, void*, unsigned int, int);   // 0x0000000140A65690
// iblis: differs the caller passes 4 bytes

// 0x00000001404A2C60
void sub_00000001404A2C60(void* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    void* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned char nLocal5 = (unsigned char)sub_00000001404A2A70((UNIT*)pArg1, &nLocal1, (UNIT*)pLocal2, &nLocal3, &nLocal4);
    void* pLocal6 = sub_00000001409F41F0((UNIT*)pArg1);
    sub_0000000140A65690((Object_140A65690*)pLocal6, pArg1, pArg2, nArg3, nArg4);
    if (nLocal5)
    {
        sub_00000001404A2B40(pArg1, nLocal1, (UNIT*)pLocal2, nLocal3, nLocal4);
    }
}
