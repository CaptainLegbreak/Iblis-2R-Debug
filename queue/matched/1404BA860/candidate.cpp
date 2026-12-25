// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001404BA860
void sub_00000001404BA860(int nArg1)
{
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_0000000140488E00(nLocal1);
    if (pLocal2 && sub_00000001404B9350() && UnitGetType((UNIT*)pLocal2) == 4 && UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xF4B) == nArg1)
    {
        sub_0000000140488FD0(nLocal1);
    }
}
