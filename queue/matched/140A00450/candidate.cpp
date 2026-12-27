// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140914E60;
struct D2StatListExStrc;
struct Object_1409FD770;
struct Object_1409FD770_2;
struct UNIT;

void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409FD770(void*, int, Object_1409FD770*, Object_1409FD770_2*);   // 0x00000001409FD770

// 0x0000000140A00450
void sub_0000000140A00450(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140914660(4, 0, UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x93A));
    int nLocal3;
    int nLocal2;
    sub_00000001409FD770(pArg1, nArg2, (Object_1409FD770*)(&nLocal2), (Object_1409FD770_2*)(&nLocal3));
    if (!nLocal2)
    {
        return;
    }
    int nLocal4 = nLocal3 * 100 / nLocal2;
    sub_0000000140914E60(UnitGetGameVersion((UNIT const*)pArg1), (Object_140914E60*)pLocal1, 67, nLocal4 - 100, 0);
    sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal1, 1);
}
