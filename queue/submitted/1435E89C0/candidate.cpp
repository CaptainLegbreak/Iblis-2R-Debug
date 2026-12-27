

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall select(int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_14358B3E0;
struct Object_14358B3E0_1;
struct Object_143671F40;
struct Object_1435E89C0;
struct Object_1435E89C0_1;
struct Object_1435E89C0_2;
struct Object_1435E89C0_3;
struct Object_1435E89C0_4;
struct Object_1435E89C0_5;
struct Object_1435E89C0_6;
struct Object_1435E89C0_7;
struct Object_1435E89C0_8;
struct Object_1435E89C0_9;
struct Object_1435E89C0_10;
struct Object_1435E89C0_11;
struct Object_1435E89C0
{
    Object_1435E89C0() = default; Object_1435E89C0(int);
    unsigned int n00;                   // 0x00
    int _unk0x04;
    long long a08[1025];
    unsigned int n2010;                 // 0x2010
    int _unk0x2014;
    long long a2018[1025];
    unsigned int n4020;                 // 0x4020
    int _unk0x4024;
    long long a4028[1025];
};
struct Object_1435E89C0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    void* pE0;                          // 0xE0
};
struct Object_1435E89C0_2
{
    void* _unk0x00[3];
};
struct Object_1435E89C0_3
{
    void* p00;                          // 0x00
};
struct Object_1435E89C0_4
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_1435E89C0_5
{
    int n00;                            // 0x00
};
struct Object_1435E89C0_6
{
    void* p00;                          // 0x00
};
struct Object_1435E89C0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1435E89C0_8
{
    long long _unk0x00[32];
};
struct Object_1435E89C0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1435E89C0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1435E89C0_11
{
    void* p00;                          // 0x00
};

int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_000000014358B3E0(Object_14358B3E0*, Object_14358B3E0_1*);   // 0x000000014358B3E0
void sub_00000001435A0A60(void*);   // 0x00000001435A0A60
void* sub_00000001435A0B50(void*, unsigned int);   // 0x00000001435A0B50
int sub_00000001435A1E90(void*);   // 0x00000001435A1E90
void sub_00000001435E9790(void*, void*);   // 0x00000001435E9790
void* sub_0000000143667390(int);   // 0x0000000143667390
int sub_0000000143671F40(Object_143671F40*, void*, int, void*);   // 0x0000000143671F40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
int __WSAFDIsSet(void*, void*);   // 0x0000000143A448F3
// iblis: differs structs passed by value are written the way the compiler passes them

extern char g_0000000148236BF8[];   // 0x0000000148236BF8
extern char g_0000000148236C00[];   // 0x0000000148236C00

// 0x00000001435E89C0
bool sub_00000001435E89C0(Object_1435E89C0_1* pArg1, Object_1435E89C0_5* pArg2, Object_1435E89C0_9* pArg3, Object_1435E89C0_10* pArg4)
{
    struct { Object_1435E89C0 a; Object_1435E89C0_8 b; } g_104_201;
    g_104_201.a.n00 = 0;
    g_104_201.a.n2010 = 0;
    g_104_201.a.n4020 = 0;
    do
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < g_104_201.a.n00; ++nLocal2)
        {
            if ((void*)g_104_201.a.a08[nLocal2] == pArg1->pE0)
            {
                break;
            }
        }
        if (nLocal2 == g_104_201.a.n00 && g_104_201.a.n00 < 0x400)
        {
            g_104_201.a.a08[nLocal2] = (long long)pArg1->pE0;
            ++g_104_201.a.n00;
        }
    } while (false);
    Object_1435E89C0_2 tLocal3;
    sub_00000001435E9790(&tLocal3, &pArg1->n20);
    unsigned int nLocal4 = sub_00000001435A1E90(&tLocal3);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        Object_1435E89C0_4* pLocal6 = (Object_1435E89C0_4*)((Object_1435E89C0_3*)sub_00000001435A0B50(&tLocal3, nLocal5))->p00;
        if (pLocal6->n10 & 1)
        {
            do
            {
                unsigned int nLocal7 = 0;
                for (; nLocal7 < g_104_201.a.n00; ++nLocal7)
                {
                    if (g_104_201.a.a08[nLocal7] == pLocal6->n00)
                    {
                        break;
                    }
                }
                if (nLocal7 == g_104_201.a.n00 && g_104_201.a.n00 < 0x400)
                {
                    g_104_201.a.a08[nLocal7] = pLocal6->n00;
                    ++g_104_201.a.n00;
                }
            } while (false);
        }
        if (pLocal6->n10 & 2)
        {
            do
            {
                unsigned int nLocal8 = 0;
                for (; nLocal8 < g_104_201.a.n2010; ++nLocal8)
                {
                    if (g_104_201.a.a2018[nLocal8] == pLocal6->n00)
                    {
                        break;
                    }
                }
                if (nLocal8 == g_104_201.a.n2010 && g_104_201.a.n2010 < 0x400)
                {
                    g_104_201.a.a2018[nLocal8] = pLocal6->n00;
                    ++g_104_201.a.n2010;
                }
            } while (false);
        }
        if (pLocal6->n10)
        {
            do
            {
                unsigned int nLocal9 = 0;
                for (; nLocal9 < g_104_201.a.n4020; ++nLocal9)
                {
                    if (g_104_201.a.a4028[nLocal9] == pLocal6->n00)
                    {
                        break;
                    }
                }
                if (nLocal9 == g_104_201.a.n4020 && g_104_201.a.n4020 < 0x400)
                {
                    g_104_201.a.a4028[nLocal9] = pLocal6->n00;
                    ++g_104_201.a.n4020;
                }
            } while (false);
        }
    }
    Object_1435E89C0_6* pLocal10 = (Object_1435E89C0_6*)(pArg2->n00 > 0 ? (void*)sub_000000014358B3E0((Object_14358B3E0*)(&pArg1->nB0), (Object_14358B3E0_1*)g_0000000148236BF8) : g_0000000148236C00);
    void* pLocal11 = pLocal10->p00;
    Object_1435E89C0_7 tLocal12 = {};
    tLocal12.n04 = (int)((long long)pLocal11 % 0x3B9ACA00);
    tLocal12.n00 = (int)((long long)pLocal11 / 0x3B9ACA00);
    int nLocal13 = select(nLocal4 + 1, &g_104_201.a, &g_104_201.a.n2010, &g_104_201.a.n4020, &tLocal12);
    if (nLocal13 == -1)
    {
        do
        {
            int nLocal14 = bcWin32Result(WSAGetLastError());
            int nLocal15 = nLocal14;
            sub_0000000143537150(&g_104_201.b, &nLocal15);
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 257, "Failed to poll for events using select(). Error(%d): %s", nLocal15, &g_104_201.b);
            }
        } while (false);
        unsigned char nLocal17 = 1;
        sub_00000001435A0A60(&tLocal3);
        return *(bool*)&nLocal17;
    }
    pArg3->n00 = !nLocal13 ? 1 : 0;
    if (__WSAFDIsSet(pArg1->pE0, &g_104_201.a))
    {
        int nLocal18 = 0;
        do
        {
            unsigned char nLocal19;
            nLocal18 = recv(pArg1->pE0, &nLocal19, 1, 0);
        } while (nLocal18 > 0);
        pArg4->n00 = 1;
    }
    unsigned int nLocal20 = 0;
    for (; nLocal20 < nLocal4; ++nLocal20)
    {
        Object_1435E89C0_11* pLocal21 = (Object_1435E89C0_11*)((Object_1435E89C0_3*)sub_00000001435A0B50(&tLocal3, nLocal20))->p00;
        int nLocal22 = 0;
        if (__WSAFDIsSet(pLocal21->p00, &g_104_201.a))
        {
            nLocal22 |= 1;
        }
        if (__WSAFDIsSet(pLocal21->p00, &g_104_201.a.n2010))
        {
            nLocal22 |= 2;
        }
        int nLocal23 = sub_0000000143671F40((Object_143671F40*)pArg1->p10, pLocal21->p00, nLocal22, pArg2);
        if (nLocal23)
        {
            if (true)
            {
                LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.windows.cpp", 291, "curl_multi_socket_action failed to update socket. Error(%d): %s", nLocal23, sub_0000000143667390(nLocal23));
            }
            unsigned char nLocal24 = 1;
            sub_00000001435A0A60(&tLocal3);
            return *(bool*)&nLocal24;
        }
    }
    unsigned char nLocal25 = 0;
    sub_00000001435A0A60(&tLocal3);
    return *(bool*)&nLocal25;
}
