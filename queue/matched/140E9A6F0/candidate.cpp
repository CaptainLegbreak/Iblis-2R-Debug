// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E9A6F0;
struct Object_140E9A6F0
{
    char _unk0x00[0x1A668];
    unsigned char n1A668;               // 0x1A668
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_0000000140CC7990(void*, void*);   // 0x0000000140CC7990

// 0x0000000140E9A6F0
void sub_0000000140E9A6F0(Object_140E9A6F0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n1A668;
    int nLocal2 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp", 526);
    sub_0000000140CC7990(pLocal1, &nLocal2);
    sub_00000001409F45B0(pArg2, 1);
    sub_00000001409F4550(pArg2, 1);
}
