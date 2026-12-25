// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800

// 0x0000000140BB2F80
int sub_0000000140BB2F80(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1412);
    int nLocal2 = UnitGetType((UNIT*)pArg2);
    sub_0000000140BE5800(pArg1, pArg2, 0, 0, nLocal2, nLocal1, 0, 0);
    return 1;
}
