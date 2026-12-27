// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Vec_1436ECCB0
{
    Vec_1436ECCB0(float, float);   // 0x00000001405392F0
    // iblis: differs a constructor
    float x;
    float y;
};
struct Object_1416D05C0_1;
struct Object_1416D05C0_3;
struct Object_1416CC850;
struct Object_1416CC850_1;
struct Object_1416CC850_1;
struct Object_1416CC850
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1416CC850_1
{
    void* _unk0x00[2];
};

extern int g_0000000149A20860;   // 0x0000000149A20860
void sub_00000001410004D0(int, int*, int*);   // 0x00000001410004D0
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001416CF3C0(void*);   // 0x00000001416CF3C0
void* sub_00000001416D05C0(Object_1416D05C0_1*, Object_1416D05C0_3*);   // 0x00000001416D05C0
void* sub_00000001436ECAE0(void*, void*);   // 0x00000001436ECAE0
// iblis: differs the types here are placeholders, and the code is the same
namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}
void* sub_00000001436EDC40(void*);   // 0x00000001436EDC40
namespace OsWindow {
void SetContentDesktopFrame(void*, void*);   // 0x00000001436EEA70
}

struct Mode_1416CC850
{
    void* p00;
    void* p08;
};

// 0x00000001416CC850
void sub_00000001416CC850(int nArg1)
{
    g_0000000149A20860 = nArg1;
    void* pLocal1 = sub_00000001416CC800();
    if (pLocal1 && !OsWindow::IsFullscreen(pLocal1))
    {
        void* pLocal2 = sub_00000001436EDC40(pLocal1);
        Object_1416CC850_1 tRect;
        sub_00000001436ECAE0(pLocal2, &tRect);
        int nLocal4 = 0;
        int nLocal5 = 0;
        sub_00000001410004D0(nArg1, &nLocal4, &nLocal5);
        Mode_1416CC850 tLocal3 = {};
        sub_00000001416CF3C0(&tLocal3);
        Vec_1436ECCB0 tLocal6{ (float)nLocal4, (float)nLocal5 };
        *(Vec_1436ECCB0*)&tLocal3.p08 = tLocal6;
        sub_00000001416D05C0((Object_1416D05C0_1*)(&tLocal3), (Object_1416D05C0_3*)(&tRect));
        Object_1416CC850_1 tLocal7;
        tLocal7 = *(Object_1416CC850_1*)(&tLocal3);
        OsWindow::SetContentDesktopFrame(pLocal1, &tLocal7);
    }
}
