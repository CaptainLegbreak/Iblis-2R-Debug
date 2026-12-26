// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403FC1E0;
struct Object_143CE7210_1;
struct Object_143CE7210_11;
struct Object_143CE8880;
struct Object_143CF80D0;
struct Object_143CFE950;
struct Object_143CE6A30;
struct Object_143CE6A30_1;
struct Object_143CE6A30_2;
struct Object_143CE6A30_3;
struct Object_143CE6A30_4;
struct Object_143CE6A30
{
    char _unk0x00[0xF070];
    int nF070;                          // 0xF070
    unsigned short nF074;               // 0xF074
    unsigned short nF076;               // 0xF076
    int nF078;                          // 0xF078
    char _unk0xF07C[0x4];
    void* pF080;                        // 0xF080
    unsigned short nF088;               // 0xF088
    unsigned short nF08A;               // 0xF08A
};
struct Object_143CE6A30_1
{
    long long _unk0x00[3];
};
struct Object_143CE6A30_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
};
struct Object_143CE6A30_3
{
    void* p00;                          // 0x00
};
struct Object_143CE6A30_4
{
    void* _unk0x00[5];
};

extern char g_00000001485D8AEF[];   // 0x00000001485D8AEF
extern char g_000000014B79D8D0[];   // 0x000000014B79D8D0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_00000001403FC1E0(Object_1403FC1E0*);   // 0x00000001403FC1E0
void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001403FCB40(void*);   // 0x00000001403FCB40
void sub_00000001403FCCF0(void*, void*);   // 0x00000001403FCCF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" int rand();
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
void* sub_0000000143CE7210(Object_143CE7210_11*, Object_143CE7210_1*);   // 0x0000000143CE7210
void* sub_0000000143CE8880(Object_143CE8880*, int);   // 0x0000000143CE8880
void* sub_0000000143CEC010(void*, void*);   // 0x0000000143CEC010
void* sub_0000000143CF1290(void*, void*);   // 0x0000000143CF1290
void sub_0000000143CF1340(void*, void*);   // 0x0000000143CF1340
void sub_0000000143CF80D0(Object_143CF80D0**);   // 0x0000000143CF80D0
bool sub_0000000143CFE950(Object_143CFE950*);   // 0x0000000143CFE950

struct Bases_143CE6A30 : Object_143CE6A30_1, Object_143CE6A30_2 {};

// 0x0000000143CE6A30
unsigned char sub_0000000143CE6A30(Object_143CE6A30* pArg1)
{
    unsigned char nLocal1 = 1;
    void* pLocal2;
    sub_0000000143CF1340(&pLocal2, pArg1);
    if (pArg1->nF076 > 0)
    {
        pArg1->nF074 = (unsigned short)(pArg1->nF074 > pArg1->nF076 ? 0 : pArg1->nF074 + 1);
    }
    switch (pArg1->nF070)
    {
    case 0:
    {
        if (sub_0000000143CFE950((Object_143CFE950*)sub_0000000143CE8880((Object_143CE8880*)pArg1, 0)) && !sub_0000000143CFE950((Object_143CFE950*)sub_0000000143CE8880((Object_143CE8880*)pArg1, 1)) && sub_0000000143CFE950((Object_143CFE950*)sub_0000000143CE8880((Object_143CE8880*)pArg1, 2)) && sub_0000000143CFE950((Object_143CFE950*)sub_0000000143CE8880((Object_143CE8880*)pArg1, 3)))
        {
            pArg1->nF070 = 1;
            LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 433, "ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
        }
        else
        {
            if (!sub_0000000143C5C640())
            {
                LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 438, "Leaving game due to unrecoverable auth state.");
                nLocal1 = 0;
            }
        }
        break;
    }
    case 1:
        pArg1->nF076 = (unsigned short)(rand() % pArg1->nF08A);
        pArg1->nF076 += pArg1->nF076 < pArg1->nF088 ? pArg1->nF088 : 0;
        pArg1->nF074 = 1;
        pArg1->nF070 = 2;
        pArg1->nF078 = 1;
        LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 448, "ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
        break;
    case 2:
        if (!pArg1->nF074)
        {
            Bases_143CE6A30 tBoth;
            sub_00000001403FC1E0((Object_1403FC1E0*)(&((Object_143CE6A30_1&)tBoth)));
            ((Object_143CE6A30_2&)tBoth).n28 = 1;
            void* pLocal5;
            char aLocal6[40];
            sub_00000001403FCCF0(&((Object_143CE6A30_2&)tBoth), sub_0000000143CEC010(aLocal6, ((Object_143CE6A30_3*)sub_0000000143CF1290(&pLocal5, pArg1))->p00));
            sub_00000001403FCA60(aLocal6);
            pArg1->pF080 = sub_0000000143CE7210((Object_143CE7210_11*)pArg1, (Object_143CE7210_1*)(&((Object_143CE6A30_1&)tBoth)));
            pArg1->nF070 = 3;
            LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 494, "ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
            sub_00000001403FCB40(&((Object_143CE6A30_1&)tBoth));
        }
        break;
    case 3:
    {
        if (pArg1->nF078 == 2)
        {
            pArg1->nF078 = 0;
            pArg1->nF070 = 4;
            LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 502, "ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
        }
        else
        {
            if (pArg1->nF078 == 3)
            {
                pArg1->nF078 = 0;
                sub_0000000143CF80D0((Object_143CF80D0**)(&pLocal2));
                nLocal1 = 0;
                LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 512, "Cancelling... ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
            }
            else
            {
                if (pArg1->nF078 == 4)
                {
                    pArg1->nF070 = 2;
                    pArg1->nF078 = 1;
                    LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 518, "ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
                }
            }
        }
        break;
    }
    case 4:
        if (pArg1->nF074 >= pArg1->nF076)
        {
            if (sub_0000000143CFE950((Object_143CFE950*)sub_0000000143CE8880((Object_143CE8880*)pArg1, 1)))
            {
                sub_0000000143CF80D0((Object_143CF80D0**)(&pLocal2));
                if (!sub_0000000140336690())
                {
                    unsigned char nLocal8;
                    Object_143CE6A30_4 tLocal7;
                    String_143E5C680(&tLocal7, g_00000001485D8AEF, (unsigned long long)Allocator_143E5C680(&nLocal8));
                    sub_0000000143C63680(g_000000014B79D8D0, &tLocal7);
                    FreeBuffer(*(Buffer*)(&tLocal7));
                }
                LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 533, "Success... ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
                break;
            }
            pArg1->nF070 = 1;
            LogWrite("Network State Manager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 539, "ReAuth State %d %d %d", pArg1->nF070, (unsigned short)pArg1->nF074, pArg1->nF076);
        }
    }
    return (unsigned char)nLocal1;
}
