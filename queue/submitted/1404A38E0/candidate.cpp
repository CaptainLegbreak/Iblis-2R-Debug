// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_1403837F0;
struct Object_1404A3D30;
struct D2DynamicPathStrc;
struct UNIT;
struct Object_1404A38E0_1;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwMode;                         // 0x0C
};
struct Object_1404A38E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x2C];
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014049F2D0(UNIT*);   // 0x000000014049F2D0
void sub_00000001404A1230(void*);   // 0x00000001404A1230
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404A1AD0(int, UNIT*, Object_1404A3D30*, int);   // 0x00000001404A1AD0
void sub_00000001404AC0E0(UNIT*, int);   // 0x00000001404AC0E0
int sub_00000001409E9620(D2DynamicPathStrc*);   // 0x00000001409E9620
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A658C0(D2DynamicPathStrc*);   // 0x0000000140A658C0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001404A38E0
void sub_00000001404A38E0(UNIT* pArg1, void* pArg2)
{
    if (pArg1->dwMode == 19)
    {
        Object_1404A38E0_1 tLocal1;
        memset(&tLocal1, 0, 56);
        tLocal1.n00 = UnitGetGameX((UNIT*)pArg1);
        tLocal1.n08 = UnitGetGameY((UNIT*)pArg1);
        sub_0000000140A658C0((D2DynamicPathStrc*)pArg2);
        sub_00000001409E9620((D2DynamicPathStrc*)pArg2);
        sub_00000001404A1AD0(6, (UNIT*)pArg1, (Object_1404A3D30*)(&tLocal1), 1);
        return;
    }
    if (sub_000000014049F2D0((UNIT*)pArg1) == sub_0000000140381860(Made_1403837F0(0)))
    {
        sub_00000001404A1AD0(7, (UNIT*)pArg1, 0, 1);
        if ((void*)pArg1 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_00000001404A1230(pArg1);
        }
        return;
    }
    sub_00000001404AC0E0((UNIT*)pArg1, 1);
}
