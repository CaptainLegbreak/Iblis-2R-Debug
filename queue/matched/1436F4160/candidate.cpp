// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) void* __stdcall CreateDIBSection(void*, void*, int, void*, void*, int);
extern "C" __declspec(dllimport) void* __stdcall CreateBitmap(int, int, int, int, void*);
extern "C" __declspec(dllimport) void* __stdcall SelectObject(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetStockObject(int);
extern "C" __declspec(dllimport) void __stdcall FillRect(void*, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall CreateIconIndirect(void*);
struct Object_1436FEB90;
struct Object_1436FEB90_1;
struct Object_1436FEBC0;
struct Object_1436F4160;
struct Object_1436F4160_1;
struct Object_1436F4160_2;
struct Object_1436F4160_3;
struct Object_1436F4160_4;
struct Object_1436F4160
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};
struct Object_1436F4160_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436F4160_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1436F4160_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1436F4160_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_00000001436FB280(void*, void*);   // 0x00000001436FB280
void sub_00000001436FB2C0(void*, void*);   // 0x00000001436FB2C0
void sub_00000001436FB380(void*, void*);   // 0x00000001436FB380
void* sub_00000001436FB750(void*, void*);   // 0x00000001436FB750
void* sub_00000001436FB780(void*, void*);   // 0x00000001436FB780
void* sub_00000001436FB900(void*, void*);   // 0x00000001436FB900
void sub_00000001436FC2D0(void*);   // 0x00000001436FC2D0
void sub_00000001436FC310(void*);   // 0x00000001436FC310
void sub_00000001436FC3D0(void*);   // 0x00000001436FC3D0
void* sub_00000001436FEB70(void*);   // 0x00000001436FEB70
void* sub_00000001436FEB90(Object_1436FEB90_1*, Object_1436FEB90*);   // 0x00000001436FEB90
int sub_00000001436FEBC0(Object_1436FEBC0*);   // 0x00000001436FEBC0

// 0x00000001436F4160
void* sub_00000001436F4160(void* image, Object_1436F4160_4 hotspot)
{
    Object_1436F4160 info;
    info.nC8 = 40;
    info.nCC = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.nB0)))->n00;
    info.nD0 = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n20)))->n04;
    info.nD4 = 1;
    info.nD6 = 32;
    info.nD8 = 0;
    int nLocal3 = sub_00000001436FEBC0((Object_1436FEBC0*)image);
    info.nDC = nLocal3 * ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n28)))->n04;
    info.nE0 = 0;
    info.nE4 = 0;
    info.nE8 = 0;
    info.nEC = 0;
    void* dc = CreateCompatibleDC(0);
    sub_00000001436FB280(&info.nA0, sub_00000001436FB750(&info.n30, &dc));
    unsigned long long out;
    void* bitmap = CreateDIBSection(dc, &info.nC8, 0, &out, 0, 0);
    int y = 0;
    for (; y < ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n38)))->n04; ++y)
    {
        void* pLocal8 = sub_00000001436FEB70(image);
        int nLocal9 = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n40)))->n04 - 1 - y;
        Object_1436F4160_3* in = (Object_1436F4160_3*)(&((char*)pLocal8)[(unsigned int)(nLocal9 * sub_00000001436FEBC0((Object_1436FEBC0*)image))]);
        int x = 0;
        for (; x < ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n48)))->n00; ++x)
        {
            ((Object_1436F4160_2*)out)->n00 = ((unsigned char*)in)[2];
            ++out;
            ((Object_1436F4160_2*)out)->n00 = ((unsigned char*)in)[1];
            ++out;
            ((Object_1436F4160_2*)out)->n00 = ((unsigned char*)in)[0];
            ++out;
            ((Object_1436F4160_2*)out)->n00 = ((unsigned char*)in)[3];
            ++out;
            in = (Object_1436F4160_3*)(&in->n04);
        }
    }
    sub_00000001436FB380(&info.n90, sub_00000001436FB900(&info.n50, &bitmap));
    int nLocal12 = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n58)))->n04;
    int nLocal13 = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n60)))->n00;
    void* mask = CreateBitmap(nLocal13, nLocal12, 1, 1, 0);
    sub_00000001436FB2C0(&info.n80, sub_00000001436FB780(&info.n68, &mask));
    void* old = SelectObject(dc, mask);
    info.nB8 = 0;
    info.nBC = 0;
    info.nC0 = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n70)))->n00;
    info.nC4 = ((Object_1436F4160_1*)sub_00000001436FEB90((Object_1436FEB90_1*)image, (Object_1436FEB90*)(&info.n78)))->n04;
    void* brush = GetStockObject(4);
    FillRect(dc, &info.nB8, brush);
    SelectObject(dc, old);
    info.n00 = 0;
    info.n04 = hotspot.n00;
    info.n08 = hotspot.n04;
    info.p10 = mask;
    info.p18 = bitmap;
    void* pLocal1 = CreateIconIndirect(&info);
    sub_00000001436FC310(&info.n80);
    sub_00000001436FC3D0(&info.n90);
    sub_00000001436FC2D0(&info.nA0);
    return pLocal1;
}
