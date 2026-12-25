// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1409E9160;
struct Object_1409E9160
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001409E9160
void PATH_SetPathTarget(void* pArg1, void* pArg2)
{
    Object_1409E9160* pLocal1 = (Object_1409E9160*)pArg1;
    pLocal1->p70 = pArg2;
    if (pArg2)
    {
        pLocal1->n78 = UnitGetType((UNIT*)pArg2);
        pLocal1->n7C = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xA4D);
    }
}
