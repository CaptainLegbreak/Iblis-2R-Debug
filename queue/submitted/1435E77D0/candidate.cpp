// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall socket(int, int, int);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) int __stdcall htonl(int);
extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall getsockname(void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall ioctlsocket(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall listen(void*, int);
extern "C" __declspec(dllimport) int __stdcall connect(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall select(int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall accept(void*, void*, void*);
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_1435E77D0;
struct Object_1435E77D0_1;
struct Object_1435E77D0_2;
struct Object_1435E77D0_3;
struct Object_1435E77D0_4;
struct Object_1435E77D0_5;
struct Object_1435E77D0_6;
struct Object_1435E77D0_7;
struct Object_1435E77D0_8;
struct Object_1435E77D0_9;
struct Object_1435E77D0_10;
struct Object_1435E77D0_11;
struct Object_1435E77D0_12;
struct Object_1435E77D0_13;
struct Object_1435E77D0
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    long long n88;                      // 0x88
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[1];
    unsigned short nA8;                 // 0xA8
    unsigned short nAA;                 // 0xAA
    int nAC;                            // 0xAC
    void* _unk0xB0[1];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[2];
    unsigned int nD0;                   // 0xD0
    int _unk0xD4;
    long long aD8[1025];
    unsigned int n20E0;                 // 0x20E0
    int _unk0x20E4;
    long long a20E8[1025];
    unsigned int n40F0;                 // 0x40F0
    int _unk0x40F4;
    long long a40F8[1025];
};
struct Object_1435E77D0_1
{
    int _unk0x00[63];
};
struct Object_1435E77D0_2
{
    long long _unk0x00[32];
};
struct Object_1435E77D0_3
{
    long long _unk0x00[32];
};
struct Object_1435E77D0_4
{
    Object_1435E77D0_4() = default; Object_1435E77D0_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1435E77D0_5
{
    long long _unk0x00[32];
};
struct Object_1435E77D0_6
{
    long long _unk0x00[32];
};
struct Object_1435E77D0_7
{
    Object_1435E77D0_7() = default; Object_1435E77D0_7(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1435E77D0_8
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xFF];
    unsigned char n200;                 // 0x200
    char _unk0x201[0xFF];
    unsigned char n300;                 // 0x300
    char _unk0x301[0xFF];
};
struct Object_1435E77D0_9
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xFF];
    unsigned char n200;                 // 0x200
    char _unk0x201[0xFF];
    unsigned char n300;                 // 0x300
    char _unk0x301[0xFF];
};
struct Object_1435E77D0_10
{
    char _unk0x00[0xE0];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
};
struct Object_1435E77D0_11
{
    Object_1435E77D0_12* p00;           // 0x00
};
struct Object_1435E77D0_12
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1435E77D0_13
{
    int n00;                            // 0x00
    int _unk0x04;
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_00000001415BF810(void*, void*);   // 0x00000001415BF810
bool sub_00000001415BF850(void*, void*);   // 0x00000001415BF850
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void sub_00000001435E96B0(void*, void*);   // 0x00000001435E96B0
void* sub_00000001435E9700(void*, void*, void*);   // 0x00000001435E9700
void sub_00000001435E97E0(void*);   // 0x00000001435E97E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int __WSAFDIsSet(void*, void*);   // 0x0000000143A448F3
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x00000001435E77D0
bool sub_00000001435E77D0(Object_1435E77D0_10* pArg1)
{
    int nLocal1 = 1;
    Object_1435E77D0 tLocal2;
    tLocal2.n4C = 1;
    void* pLocal3 = socket(2, 1, 6);
    if (pLocal3 == (void*)-1)
    {
        do
        {
            tLocal2.n48 = bcWin32Result(WSAGetLastError());
            int nLocal4 = tLocal2.n48;
            Object_1435E77D0_1 tLocal5;
            sub_0000000143537150(&tLocal5, &nLocal4);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 27, "Failed to create loopback socket. Error(%d): %s", nLocal4, &tLocal5);
            }
        } while (false);
        return false;
    }
    int nLocal6 = 0;
    sub_00000001435E96B0(&tLocal2, sub_00000001435E9700(&tLocal2.n98, &nLocal6, &pLocal3));
    sub_00000001403361E0(&tLocal2.nA8, (void*)16);
    tLocal2.nA8 = 2;
    tLocal2.nAA = 0;
    tLocal2.nAC = htonl(0x7F000001);
    nLocal6 = setsockopt(pLocal3, 0xFFFF, 4, &tLocal2.n4C, 4);
    if (nLocal6)
    {
        do
        {
            tLocal2.n18 = bcWin32Result(WSAGetLastError());
            int nLocal7 = tLocal2.n18;
            Object_1435E77D0_2 tLocal8;
            sub_0000000143537150(&tLocal8, &nLocal7);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 51, "Failed to set loopback sockopt SO_REUSEADDR. Error(%d): %s", nLocal7, &tLocal8);
            }
        } while (false);
        unsigned char nLocal9 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal9;
    }
    nLocal6 = bind(pLocal3, &tLocal2.nA8, 16);
    if (nLocal6)
    {
        do
        {
            tLocal2.n1C = bcWin32Result(WSAGetLastError());
            int nLocal10 = tLocal2.n1C;
            Object_1435E77D0_3 tLocal11;
            sub_0000000143537150(&tLocal11, &nLocal10);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 58, "Failed to bind to loopback socket. Error(%d): %s", nLocal10, &tLocal11);
            }
        } while (false);
        unsigned char nLocal12 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal12;
    }
    Object_1435E77D0_4 tLocal13;
    tLocal13.n04 = 16;
    nLocal6 = getsockname(pLocal3, &tLocal2.nA8, &tLocal13.n04);
    if (nLocal6)
    {
        do
        {
            tLocal2.n20 = bcWin32Result(WSAGetLastError());
            int nLocal14 = tLocal2.n20;
            Object_1435E77D0_5 tLocal15;
            sub_0000000143537150(&tLocal15, &nLocal14);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 66, "Failed to get bound loopback socket address. Error(%d): %s", nLocal14, &tLocal15);
            }
        } while (false);
        unsigned char nLocal16 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal16;
    }
    if (!tLocal2.nAA)
    {
        do
        {
            tLocal2.n24 = bcWin32Result(WSAGetLastError());
            int nLocal17 = tLocal2.n24;
            Object_1435E77D0_6 tLocal18;
            sub_0000000143537150(&tLocal18, &nLocal17);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 72, "Invalid port during loopback socket bind. Error(%d): %s", nLocal17, &tLocal18);
            }
        } while (false);
        unsigned char nLocal19 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal19;
    }
    nLocal6 = ioctlsocket(pLocal3, -0x7FFB9982, &nLocal1);
    Object_1435E77D0_7 tLocal20;
    Object_1435E77D0_8 tLocal21;
    if (nLocal6)
    {
        do
        {
            tLocal2.n28 = bcWin32Result(WSAGetLastError());
            tLocal20.n00 = tLocal2.n28;
            sub_0000000143537150(&tLocal21, &tLocal20);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 79, "Failed to set loopback socket non-blocking mode. Error(%d): %s", tLocal20.n00, &tLocal21);
            }
        } while (false);
        unsigned char nLocal22 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal22;
    }
    nLocal6 = listen(pLocal3, 16);
    Object_1435E77D0_9 tLocal23;
    if (nLocal6)
    {
        do
        {
            tLocal2.n2C = bcWin32Result(WSAGetLastError());
            tLocal20.n04 = tLocal2.n2C;
            sub_0000000143537150(&tLocal23.n300, &tLocal20.n04);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 86, "Failed to listen on loopback socket. Error(%d): %s", tLocal20.n04, &tLocal23.n300);
            }
        } while (false);
        unsigned char nLocal24 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal24;
    }
    pArg1->pE0 = socket(2, 1, 6);
    if (pArg1->pE0 == (void*)-1)
    {
        do
        {
            tLocal2.n30 = bcWin32Result(WSAGetLastError());
            tLocal20.n08 = tLocal2.n30;
            sub_0000000143537150(&tLocal21.n100, &tLocal20.n08);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 93, "Failed to create wake event socket. Error(%d): %s", tLocal20.n08, &tLocal21.n100);
            }
        } while (false);
        unsigned char nLocal25 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal25;
    }
    nLocal6 = ioctlsocket(pArg1->pE0, -0x7FFB9982, &nLocal1);
    if (nLocal6)
    {
        do
        {
            tLocal2.n34 = bcWin32Result(WSAGetLastError());
            tLocal20.n0C = tLocal2.n34;
            sub_0000000143537150(&tLocal21.n200, &tLocal20.n0C);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 100, "Failed to set wake event socket non-blocking mode. Error(%d): %s", tLocal20.n0C, &tLocal21.n200);
            }
        } while (false);
        unsigned char nLocal26 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal26;
    }
    nLocal6 = connect(pArg1->pE0, &tLocal2.nA8, 16);
    if (nLocal6 && WSAGetLastError() != 0x2733)
    {
        do
        {
            tLocal2.n38 = bcWin32Result(WSAGetLastError());
            tLocal13.n00 = tLocal2.n38;
            sub_0000000143537150(&tLocal21.n300, &tLocal13);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 107, "Failed to connect to loopback socket. Error(%d): %s", tLocal13.n00, &tLocal21.n300);
            }
        } while (false);
        unsigned char nLocal27 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal27;
    }
    tLocal2.p68 = sub_00000001403EE5A0();
    tLocal2.p60 = tLocal2.p68;
    tLocal2.p70 = bcFromSeconds((void*)120);
    tLocal2.p78 = sub_00000001415BF810(tLocal2.p60, tLocal2.p70);
    tLocal2.p80 = tLocal2.p78;
    tLocal2.p58 = tLocal2.p60;
    unsigned char nLocal28 = 0;
    unsigned char nLocal29 = 0;
    unsigned char nLocal30 = 0;
    tLocal2.n88 = (long long)(&((Object_1435E77D0_11*)sub_0000000140343FA0((Object_140343FA0*)(&pArg1->pE0), (Object_140343FA0_1*)(&pLocal3)))->p00->n01);
    while (sub_00000001415BF850(tLocal2.p58, tLocal2.p80) && (!nLocal28 || !nLocal30) && !nLocal29)
    {
        tLocal2.n50 = 1;
        tLocal2.n54 = 0;
        tLocal2.nD0 = 0;
        tLocal2.n20E0 = 0;
        tLocal2.n40F0 = 0;
        do
        {
            unsigned int nLocal31 = 0;
            for (; nLocal31 < tLocal2.n40F0; ++nLocal31)
            {
                if ((void*)tLocal2.a40F8[nLocal31] == pArg1->pE0)
                {
                    break;
                }
            }
            if (nLocal31 == tLocal2.n40F0 && tLocal2.n40F0 < 0x400)
            {
                tLocal2.a40F8[nLocal31] = (long long)pArg1->pE0;
                ++tLocal2.n40F0;
            }
        } while (false);
        do
        {
            unsigned int nLocal32 = 0;
            for (; nLocal32 < tLocal2.n20E0; ++nLocal32)
            {
                if ((void*)tLocal2.a20E8[nLocal32] == pArg1->pE0)
                {
                    break;
                }
            }
            if (nLocal32 == tLocal2.n20E0 && tLocal2.n20E0 < 0x400)
            {
                tLocal2.a20E8[nLocal32] = (long long)pArg1->pE0;
                ++tLocal2.n20E0;
            }
        } while (false);
        do
        {
            unsigned int nLocal33 = 0;
            for (; nLocal33 < tLocal2.nD0; ++nLocal33)
            {
                if ((void*)tLocal2.aD8[nLocal33] == pLocal3)
                {
                    break;
                }
            }
            if (nLocal33 == tLocal2.nD0 && tLocal2.nD0 < 0x400)
            {
                tLocal2.aD8[nLocal33] = (long long)pLocal3;
                ++tLocal2.nD0;
            }
        } while (false);
        nLocal6 = select(*(int*)((char*)&tLocal2 + 136), &tLocal2.nD0, &tLocal2.n20E0, &tLocal2.n40F0, &tLocal2.n50);
        if (__WSAFDIsSet(pArg1->pE0, &tLocal2.n20E0))
        {
            nLocal28 = 1;
        }
        if (__WSAFDIsSet(pArg1->pE0, &tLocal2.n40F0))
        {
            nLocal29 = 1;
        }
        if (__WSAFDIsSet(pLocal3, &tLocal2.nD0))
        {
            sub_00000001403361E0(&tLocal2.nB8, (void*)16);
            pArg1->pE8 = accept(pLocal3, &tLocal2.nB8, &tLocal13.n04);
            if (pArg1->pE8 == (void*)-1)
            {
                nLocal29 = 1;
            }
            else
            {
                nLocal30 = 1;
            }
        }
        tLocal2.p90 = sub_00000001403EE5A0();
        tLocal2.p58 = tLocal2.p90;
    }
    if (nLocal29)
    {
        do
        {
            tLocal2.n3C = bcWin32Result(WSAGetLastError());
            tLocal13.n08 = tLocal2.n3C;
            sub_0000000143537150(&tLocal23, &tLocal13.n08);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 161, "Failed to connect to loopback socket. Error(%d): %s", tLocal13.n08, &tLocal23);
            }
        } while (false);
        unsigned char nLocal34 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal34;
    }
    if (pArg1->pE8 == (void*)-1)
    {
        do
        {
            tLocal2.n40 = bcWin32Result(WSAGetLastError());
            tLocal13.n0C = tLocal2.n40;
            sub_0000000143537150(&tLocal23.n100, &tLocal13.n0C);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 167, "Failed to accept connection on loopback socket. Error(%d): %s", tLocal13.n0C, &tLocal23.n100);
            }
        } while (false);
        unsigned char nLocal35 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal35;
    }
    nLocal6 = ioctlsocket(pArg1->pE8, -0x7FFB9982, &nLocal1);
    if (nLocal6)
    {
        do
        {
            tLocal2.n44 = bcWin32Result(WSAGetLastError());
            Object_1435E77D0_13 tLocal36;
            tLocal36.n00 = tLocal2.n44;
            sub_0000000143537150(&tLocal23.n200, &tLocal36);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 174, "Failed to set wake pipe socket non-blocking mode. Error(%d): %s", tLocal36.n00, &tLocal23.n200);
            }
        } while (false);
        unsigned char nLocal37 = 0;
        sub_00000001435E97E0(&tLocal2);
        return *(bool*)&nLocal37;
    }
    unsigned char nLocal38 = 1;
    sub_00000001435E97E0(&tLocal2);
    return *(bool*)&nLocal38;
}
