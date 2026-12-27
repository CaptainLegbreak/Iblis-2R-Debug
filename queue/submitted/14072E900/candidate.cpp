// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014053B0F0(void*, int, int, int, int, int);   // 0x000000014053B0F0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F6BB0(UNIT*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(UNIT*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
void sub_00000001411354D0(int, int, int, int*, int*, int);   // 0x00000001411354D0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x000000014072E900
void sub_000000014072E900(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = PATH_GetDirection(pLocal1);
    int nLocal3;
    if (nArg3)
    {
        nLocal3 = (nLocal2 + 21) % 64;
    }
    else
    {
        nLocal3 = (nLocal2 + 42) % 64;
    }
    sub_00000001409E8B60((D2DynamicPathStrc*)pLocal1, *(unsigned char*)((char*)&nLocal3 + 0));
    int nLocal6;
    int nLocal7;
    if (sub_00000001416CC9D0())
    {
        int nLocal4 = sub_00000001409F6D10((UNIT*)pArg1);
        int nLocal5 = sub_00000001409F6BB0((UNIT*)pArg1);
        sub_00000001411354D0(nLocal5, nLocal4, 0, &nLocal6, &nLocal7, 0);
        int nLocal8 = sub_00000001403F3050();
        int nLocal9 = nLocal6;
        nLocal6 = nLocal9 + nLocal8;
        int nLocal10 = sub_00000001403F3070();
        int nLocal11 = nLocal7;
        nLocal7 = nLocal11 + nLocal10;
    }
    else
    {
        nLocal6 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal7 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    }
    int nLocal12 = !UnitGetType((UNIT*)pArg1);
    sub_000000014053B0F0(pArg1, nArg2, nLocal6, nLocal7, nLocal12, 0);
    sub_00000001409E8B60((D2DynamicPathStrc*)pLocal1, *(unsigned char*)((char*)&nLocal2 + 0));
}
