// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AEFB10;
struct Object_144AEFB10_1;
struct Object_144AEFB10_2;
struct Object_144AEFB10_3;
struct Object_144AEFB10_4;
struct Object_144AEFB10_5;
struct Object_144AEFB10_6;
struct Object_144AEFB10_7;
struct Object_144AEFB10_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct alignas(8) Object_144AEFB10
{
    Object_144AEFB10_1 a00[1];
};
struct Object_144AEFB10_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct alignas(8) Object_144AEFB10_2
{
    Object_144AEFB10_3 a00[1];
};
struct alignas(8) Object_144AEFB10_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
};
struct Object_144AEFB10_5
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    void* p80;                          // 0x80
};
struct Object_144AEFB10_6
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                  // 0x90
};
struct alignas(8) Object_144AEFB10_7
{
    long long _unk0x00[38];
};

void resize(void*, void*);   // 0x0000000140486560
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ADF180(void*, void*);   // 0x0000000144ADF180
void* sub_0000000144ADF2C0(void*, void*, void*);   // 0x0000000144ADF2C0
void* sub_0000000144AF3F30(void*, void*);   // 0x0000000144AF3F30
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF42B0(void*, void*, void*);   // 0x0000000144AF42B0
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490

struct SecBuffer_144AEFB10
{
    unsigned int cbBuffer;
    unsigned int BufferType;
    void* pvBuffer;
};

// 0x0000000144AEFB10
bool sub_0000000144AEFB10(Object_144AEFB10_6* pArg1, void* pArg2)
{
    void* pLocal7;
    void* pLocal11;
    void* pLocal10;
    void* pLocal13;
    void* pLocal12;
    unsigned long long nLocal14;
    int nFlags;
    int nSource;
    SecBuffer_144AEFB10 tLocal3[1];
    nFlags = 0xC11C;
    tLocal3[0].pvBuffer = 0;
    tLocal3[0].BufferType = 2;
    tLocal3[0].cbBuffer = 0;
    Object_144AEFB10_4 tLocal4;
    tLocal4.n04 = 1;
    tLocal4.p08 = &tLocal3;
    tLocal4.n00 = 0;
    int nLocal6;
    int nLocal5 = ((int (*)(void*, int, int, int, int, int, void*, int, void*, void*, void*, void*))((Object_144AEFB10_5*)sub_0000000144AF50A0(pArg1->p58))->p30)(&pArg1->n78, 0, 0, nFlags, 0, 16, 0, 0, &pArg1->n90, &tLocal4, &nLocal6, &tLocal4.n10);
    if (nLocal5 != 0x90312)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                pLocal7 = sub_0000000144A376D0(0);
                nSource = sub_0000000144AC1CC0();
                Object_144AEFB10_7 tLocal9;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal9), nSource, pLocal7, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 690);
                pLocal10 = sub_0000000144ADF180(&tLocal9, sub_0000000144ADF2C0(&tLocal4.n18, (void*)"event", (void*)"schannel_InitializeSecurityContext_fail"));
                pLocal11 = sub_0000000144AF42B0(&tLocal4.n28, (void*)"method", (void*)"GetClientHello");
                pLocal12 = sub_0000000144AF3F30(pLocal10, pLocal11);
                pLocal13 = sub_0000000144AF42F0(&tLocal4.n38, (void*)"status", &nLocal5);
                sub_0000000144AF3F70(pLocal12, pLocal13);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal9));
            }
        } while (false);
        return false;
    }
    if (tLocal3[0].cbBuffer && tLocal3[0].pvBuffer)
    {
        resize(pArg2, (void*)(unsigned long long)tLocal3[0].cbBuffer);
        nLocal14 = (unsigned long long)tLocal3[0].cbBuffer;
        void* pLocal15 = tLocal3[0].pvBuffer;
        void* pLocal16 = sub_0000000144AF5490(pArg2);
        memcpy(pLocal16, pLocal15, nLocal14);
        ((void (*)(void*))((Object_144AEFB10_5*)sub_0000000144AF50A0(pArg1->p58))->p80)(tLocal3[0].pvBuffer);
        tLocal3[0].pvBuffer = 0;
    }
    return true;
}
