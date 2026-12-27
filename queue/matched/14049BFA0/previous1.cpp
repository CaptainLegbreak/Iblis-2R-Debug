// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
void sub_0000000140369170(int);   // 0x0000000140369170
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
int sub_000000014049D930(UNIT*, UNIT*, int, int, int);   // 0x000000014049D930
int sub_000000014049DA00(UNIT*, UNIT*, int, int, int);   // 0x000000014049DA00
int sub_000000014049DC40(void*, void*, int, int, int);   // 0x000000014049DC40
int sub_000000014049DCD0(UNIT*, void*, int, int, int);   // 0x000000014049DCD0
void sub_000000014049F190(UNIT*);   // 0x000000014049F190
int sub_000000014049F2D0(UNIT*);   // 0x000000014049F2D0
int sub_000000014049F3C0(UNIT*);   // 0x000000014049F3C0
int sub_000000014049F4B0(UNIT*);   // 0x000000014049F4B0
int sub_000000014049F5A0(UNIT*);   // 0x000000014049F5A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here

// 0x000000014049BFA0
void sub_000000014049BFA0(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1))
    {
        return;
    }
    if (!sub_000000014049F5A0((UNIT*)pArg1))
    {
        return;
    }
    int nLocal1 = sub_0000000140367E00();
    int nLocal2 = sub_000000014049F2D0((UNIT*)pArg1);
    int nLocal3 = sub_000000014049F3C0((UNIT*)pArg1);
    int nLocal4 = sub_000000014049F4B0((UNIT*)pArg1);
    void* pLocal5 = sub_000000014039C750(nLocal4, nLocal3);
    sub_000000014049F190((UNIT*)pArg1);
    int nLocal6 = 64;
    int nLocal7;
    if (nLocal2 == sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal6)) && nLocal3 == 5)
    {
        sub_0000000140369170(sub_0000000140369110() + 500);
    }
    int nLocal9;
    int nLocal8;
    if (!pLocal5 || (nLocal8 = 0, nLocal2 == sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal9), &nLocal8))))
    {
        return;
    }
    switch (nLocal3)
    {
    case 0:
        if (!sub_000000014049D930((UNIT*)pArg1, (UNIT*)pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    case 1:
        if (!sub_000000014049DA00((UNIT*)pArg1, (UNIT*)pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    case 2:
        if (!sub_000000014049DC40(pArg1, pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    case 4:
    case 5:
        if (!sub_000000014049DCD0((UNIT*)pArg1, pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    default:
        if (!sub_00000001409F46F0(pLocal5))
        {
            sub_0000000140488F20(nLocal1, 0);
            return;
        }
    }
    UNITMODE_DoUnitAction(nLocal2, pArg1, nLocal3, nLocal4);
}
