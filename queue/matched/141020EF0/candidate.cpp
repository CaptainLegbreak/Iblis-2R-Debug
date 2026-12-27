// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140FFCDC0_1;
struct Object_140FFCDC0_4;
struct Object_141012E60;
struct Object_14102B870;
struct Object_141020EF0;
struct Object_141020EF0_1;
struct Object_141020EF0_2;
struct Object_141020EF0_3;
struct Object_141020EF0
{
    long long _unk0x00[24];
};
struct Object_141020EF0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    void* p50;                          // 0x50
    char _unk0x58[0x18];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7];
    void* p78;                          // 0x78
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    char _unk0x84[0x3C];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    char _unk0xCC[0x1F];
    unsigned char nEB;                  // 0xEB
    char _unk0xEC[0x3F];
    unsigned char n12B;                 // 0x12B
    char _unk0x12C[0x54];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x27];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x27];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x27];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x27];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x27];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x27];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x27];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x2F];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x4F];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x4F];
    unsigned char n390;                 // 0x390
    char _unk0x391[0x4F];
    unsigned char n3E0;                 // 0x3E0
    char _unk0x3E1[0x4F];
    unsigned char n430;                 // 0x430
    char _unk0x431[0x4F];
    unsigned char n480;                 // 0x480
    char _unk0x481[0x4F];
    unsigned char n4D0;                 // 0x4D0
    char _unk0x4D1[0x4F];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x4F];
    unsigned char n570;                 // 0x570
    char _unk0x571[0x4F];
    unsigned char n5C0;                 // 0x5C0
    char _unk0x5C1[0x4F];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x4F];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x4F];
    unsigned char n6B0;                 // 0x6B0
    char _unk0x6B1[0x5F];
};
struct Object_141020EF0_2
{
    long long _unk0x00[2];
};
struct Object_141020EF0_3
{
    void* _unk0x00[3];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void Element_14033B430(void*, void*, void*);   // 0x0000000140337A30
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, void*, void*);   // 0x0000000140339ED0
float sub_000000014033A980(void*);   // 0x000000014033A980
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140377B90(void*, void*, void*);   // 0x0000000140377B90
void sub_0000000140377E10(void*, void*, void*);   // 0x0000000140377E10
void sub_0000000140378130(void*, void*, void*);   // 0x0000000140378130
void sub_00000001403781D0(void*, void*, void*);   // 0x00000001403781D0
bool sub_0000000140FFCDC0(Object_140FFCDC0_1*, Object_140FFCDC0_4*);   // 0x0000000140FFCDC0
void* sub_0000000141012E60(Object_141012E60*, void*, void*);   // 0x0000000141012E60
void sub_0000000141012F30(void*, void*, void*);   // 0x0000000141012F30
void sub_0000000141012FD0(void*, void*, void*);   // 0x0000000141012FD0
void sub_0000000141013070(void*, void*, void*);   // 0x0000000141013070
void sub_0000000141013140(void*, void*, void*);   // 0x0000000141013140
void sub_0000000141013210(void*, void*, void*);   // 0x0000000141013210
void sub_000000014102B870(Object_14102B870*, void*);   // 0x000000014102B870
namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
unsigned long long sub_0000000143705E30();   // 0x0000000143705E30
void* sub_0000000143706BF0();   // 0x0000000143706BF0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_000000014376FBA0(void*, float);   // 0x000000014376FBA0
void* sub_00000001437A1E20();   // 0x00000001437A1E20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141020EF0
void* sub_0000000141020EF0(void* pArg1, void* pArg2)
{
    float fLocal1 = 1.07374182e+09f;
    Object_141020EF0_1 tLocal2;
    *(Object_141020EF0*)(&tLocal2.nC0) = *(Object_141020EF0*)sub_00000001437A1E20();
    unsigned char nLocal3;
    tLocal2.p08 = sub_0000000140339590(&nLocal3);
    sub_0000000140377B90(&tLocal2.n4D0, (void*)"Memory.Capacity", sub_000000014376FBA0(&tLocal2.n1F8, (float)sub_0000000143705E30() / 1.07374182e+09f));
    sub_0000000141013070(&tLocal2.n520, (void*)"CPU.vendor", &tLocal2.nEB);
    sub_0000000141012E60((Object_141012E60*)(&tLocal2.n570), (void*)"CPU.brand", &tLocal2.n12B);
    sub_00000001403781D0(&tLocal2.n5C0, (void*)"CPU.frequency", sub_000000014376FAD0(&tLocal2.n1D0, sub_0000000143706BF0()));
    sub_00000001403781D0(&tLocal2.n610, (void*)"CPU.coreCount", sub_000000014376F930(&tLocal2.n1A8, tLocal2.nC4));
    sub_0000000140377E10(&tLocal2.n660, (void*)"CPU.hardwareThreadCount", sub_000000014376F930(&tLocal2.n180, tLocal2.nC8));
    tLocal2.p00 = OsWindow::IsFullscreen(OsGetMainWindow()) ? (void*)"FullScreen" : (void*)"Windowed";
    sub_0000000141013140(&tLocal2.n6B0, (void*)"WindowMode", &tLocal2);
    *(Object_141020EF0_2*)(&tLocal2.n10) = *(Object_141020EF0_2*)sub_0000000140339C50(&tLocal2.n30, &tLocal2.n4D0, (char*)(&tLocal2.n4D0) + 560);
    *(Object_141020EF0_2*)(&tLocal2.n20) = *(Object_141020EF0_2*)(&tLocal2.n10);
    Object_141020EF0_3 tLocal4;
    sub_0000000140339ED0(&tLocal4, &tLocal2.n20, tLocal2.p08);
    VectorDestructorIterator((long long)(&tLocal2.n4D0), 80, 7, (void(*)(void*))sub_000000014033A980);
    FreeBuffer(*(Buffer*)(&tLocal2.n180));
    FreeBuffer(*(Buffer*)(&tLocal2.n1A8));
    FreeBuffer(*(Buffer*)(&tLocal2.n1D0));
    FreeBuffer(*(Buffer*)(&tLocal2.n1F8));
    if (sub_0000000140FFCDC0((Object_140FFCDC0_1*)(&tLocal2.n70), (Object_140FFCDC0_4*)(&tLocal2.p40)))
    {
        sub_0000000141013210(&tLocal2.n2F0, (void*)"GPU.deviceName", &tLocal2.n70);
        sub_000000014102B870((Object_14102B870*)(&tLocal4), &tLocal2.n2F0);
        sub_000000014033A980(&tLocal2.n2F0);
        sub_0000000140378130(&tLocal2.n340, (void*)"GPU.vendorId", sub_000000014376F6D0(&tLocal2.n220, tLocal2.n80));
        sub_000000014102B870((Object_14102B870*)(&tLocal4), &tLocal2.n340);
        sub_000000014033A980(&tLocal2.n340);
        FreeBuffer(*(Buffer*)(&tLocal2.n220));
        sub_0000000140378130(&tLocal2.n390, (void*)"GPU.deviceId", sub_000000014376F6D0(&tLocal2.n248, tLocal2.n82));
        sub_000000014102B870((Object_14102B870*)(&tLocal4), &tLocal2.n390);
        sub_000000014033A980(&tLocal2.n390);
        FreeBuffer(*(Buffer*)(&tLocal2.n248));
        Element_14033B430(&tLocal2.n3E0, (void*)"GPU.driverVersion", sub_000000014376FAD0(&tLocal2.n270, tLocal2.p78));
        sub_000000014102B870((Object_14102B870*)(&tLocal4), &tLocal2.n3E0);
        sub_000000014033A980(&tLocal2.n3E0);
        FreeBuffer(*(Buffer*)(&tLocal2.n270));
        sub_0000000141012F30(&tLocal2.n430, (void*)"GPU.videoMemorySizeGB", sub_000000014376FBA0(&tLocal2.n298, (float)(unsigned long long)tLocal2.p40 / 1.07374182e+09f));
        sub_000000014102B870((Object_14102B870*)(&tLocal4), &tLocal2.n430);
        sub_000000014033A980(&tLocal2.n430);
        FreeBuffer(*(Buffer*)(&tLocal2.n298));
        sub_0000000141012FD0(&tLocal2.n480, (void*)"GPU.videoMemoryUsedSizeGB", sub_000000014376FBA0(&tLocal2.n2C0, (float)(unsigned long long)tLocal2.p50 / 1.07374182e+09f));
        sub_000000014102B870((Object_14102B870*)(&tLocal4), &tLocal2.n480);
        sub_000000014033A980(&tLocal2.n480);
        FreeBuffer(*(Buffer*)(&tLocal2.n2C0));
    }
    sub_0000000140339E70(pArg2, &tLocal4);
    sub_000000014033A9C0(&tLocal4);
    return pArg2;
}
