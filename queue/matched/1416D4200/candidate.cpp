// iblis: std:c++17
#include <cstring>

struct Color_1416D4200
{
    unsigned char r;                    // 0x00
    unsigned char g;                    // 0x01
    unsigned char b;                    // 0x02
    unsigned char a;                    // 0x03
};
struct Rgb_1416D4200
{
    unsigned char r;
    unsigned char g;
    unsigned char b;
};
struct Path_1403558F0
{
    Path_1403558F0(const char* szPath);   // 0x00000001403558F0
    ~Path_1403558F0();                  // 0x00000001404270D0
    long long a00[37];                  // 0x00
};
struct Data_14054A7C0
{
    bool sub_00000001405338E0() const;   // 0x00000001405338E0
    unsigned long long size() const;    // 0x000000014054A7C0
// iblis: differs the classes the calls show
    unsigned char* data() const;        // 0x000000014049AB90
};
struct File_140427010
{
    ~File_140427010();                  // 0x0000000140427010
    Data_14054A7C0* operator->() const;   // 0x000000014049A420
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Files_141985900
{
    File_140427010 sub_0000000141985900(const Path_1403558F0&, int);   // 0x0000000141985900
};

typedef unsigned char Row256_1416D4200[256];
typedef unsigned char Row65536_1416D4200[65536];
extern Color_1416D4200 gatRGBAPalette[256];   // 0x000000014ABD78E0
// iblis: differs the classes the calls show
extern Row65536_1416D4200 g_000000014ABD7CE0[3];   // 0x000000014ABD7CE0
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
extern Row256_1416D4200 g_000000014AC07CE0[49];   // 0x000000014AC07CE0
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
extern unsigned char g_000000014AC0ADE0[65536];   // 0x000000014AC0ADE0
extern unsigned char g_000000014AC1ADE0[65536];   // 0x000000014AC1ADE0
extern Row256_1416D4200 g_000000014AC2ADE0[128];   // 0x000000014AC2ADE0
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
extern Row256_1416D4200 g_000000014AC32DE0[13];   // 0x000000014AC32DE0
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
extern unsigned char g_000000014AC33AE0[65536];   // 0x000000014AC33AE0
extern unsigned char g_000000014AC43AE0[256];   // 0x000000014AC43AE0
extern Rgb_1416D4200 g_000000014AC43BE0[13];   // 0x000000014AC43BE0
// iblis: differs the classes the calls show
extern unsigned char g_000000014AC43C10[256];   // 0x000000014AC43C10
extern unsigned char g_000000014AC43D10[256];   // 0x000000014AC43D10
Files_141985900* sub_00000001419855E0();   // 0x00000001419855E0
// iblis: differs the classes the calls show
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
void sub_00000001416D4020();   // 0x00000001416D4020
void sub_0000000141000A70(Color_1416D4200*);   // 0x0000000141000A70
// iblis: differs the classes the calls show

struct Pl2File_1416D4200
{
    Color_1416D4200 aPalette[256];      // 0x00000
    unsigned char a400[32][256];        // 0x00400
    unsigned char a2400[16][256];       // 0x02400
    unsigned char a3400[256];           // 0x03400
    unsigned char a3500[3][65536];   // 0x03500
    unsigned char a33500[65536];        // 0x33500
    unsigned char a43500[65536];        // 0x43500
    unsigned char a53500[128][256];     // 0x53500
    unsigned char a5B500[65536];        // 0x5B500
    unsigned char a6B500[256];          // 0x6B500
    Rgb_1416D4200 a6B600[13];           // 0x6B600
    unsigned char a6B627[13][256];      // 0x6B627
};

// 0x00000001416D4200
bool sub_00000001416D4200(const char* szPath)
{
    Files_141985900* pFiles = sub_00000001419855E0();
    File_140427010 hFile = pFiles->sub_0000000141985900(szPath, 0);
    if (!hFile->sub_00000001405338E0() || hFile->size() != sizeof(Pl2File_1416D4200))
    {
        return false;
    }
    Pl2File_1416D4200* pFile = (Pl2File_1416D4200*)hFile->data();
    memcpy(&gatRGBAPalette[0], &pFile->aPalette[0], 0x400);
    memcpy(&g_000000014ABD7CE0[0][0], &pFile->a3500[0][0], 0x30000);
    memcpy(&g_000000014AC07CE0[0][0], &pFile->a400[0][0], 0x3100);
    memcpy(&g_000000014AC1ADE0[0], &pFile->a43500[0], 0x10000);
    memcpy(&g_000000014AC0ADE0[0], &pFile->a33500[0], 0x10000);
    memcpy(&g_000000014AC07CE0[32][0], &pFile->a2400[0][0], 0x1000);
    memcpy(&g_000000014AC07CE0[48][0], &pFile->a3400[0], 0x100);
    memcpy(&g_000000014AC2ADE0[0][0], &pFile->a53500[0][0], 0x8000);
    memcpy(&g_000000014AC33AE0[0], &pFile->a5B500[0], 0x10000);
    memcpy(&g_000000014AC43AE0[0], &pFile->a6B500[0], 0x100);
    memcpy(&g_000000014AC43BE0[0], &pFile->a6B600[0], 0x27);
    memcpy(&g_000000014AC32DE0[0][0], &pFile->a6B627[0][0], 0xD00);
    for (unsigned int nColor = 0; nColor < 256; ++nColor)
    {
        gatRGBAPalette[nColor].a = 5;
    }
    for (unsigned int nColor = 0; nColor < 256; ++nColor)
    {
        Color_1416D4200* pColor = &gatRGBAPalette[nColor];
        int nRed = pColor->r * 170 / 100 > 255 ? 255 : pColor->r * 170 / 100;
        int nGreen = pColor->g * 170 / 100 > 255 ? 255 : pColor->g * 170 / 100;
        int nBlue = pColor->b * 170 / 100 > 255 ? 255 : pColor->b * 170 / 100;
        g_000000014AC43C10[nColor] = sub_00000001416D3C10((unsigned char)nRed, (unsigned char)nGreen, (unsigned char)nBlue);
        g_000000014AC43D10[nColor] = sub_00000001416D3C10(pColor->r, 0, 0);
    }
    sub_00000001416D4020();
    sub_0000000141000A70(&gatRGBAPalette[0]);
    return true;
}
