// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void __stdcall GetThreadDescription(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetProcessIdOfThread(void*);
extern "C" __declspec(dllimport) void* __stdcall OpenProcess(int, int, int);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
enum class E8 : unsigned char {};
struct D2Record140F0C810Strc;
struct Object_14033E0D0;
struct Object_14033F6B0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439F2A00;
struct Object_1439F2A00_1;
struct Object_1439F2A00_2;
struct Object_1439F2A00_3;
struct Object_1439F2A00_4;
struct Object_1439F2A00_5;
struct Object_1439F2A00_6;
struct Object_1439F2A00_7;
struct Object_1439F2A00
{
    char _unk0x00[0xFF];
    char aFF[1];
};
struct Object_1439F2A00_1
{
    void* a00[1024];
};
struct Object_1439F2A00_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1439F2A00_3
{
    unsigned long long n00;             // 0x00
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_1439F2A00_4
{
    long long _unk0x00[128];
};
struct Object_1439F2A00_5
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
};
struct Object_1439F2A00_6
{
    int _unk0x00[253];
};
struct Object_1439F2A00_7
{
    char n00;                           // 0x00
};

extern void* g_000000014B0EA040;   // 0x000000014B0EA040
extern void* g_000000014B0EA048;   // 0x000000014B0EA048
extern void* g_000000014B0EA050;   // 0x000000014B0EA050
extern void* g_000000014B0EA058;   // 0x000000014B0EA058
void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(Object_14033F6B0*, void*, int);   // 0x000000014033F6B0
ProfilerBuffer* sub_00000001439DAAC0();   // 0x00000001439DAAC0
ProfilerContext* sub_00000001439DAAE0();   // 0x00000001439DAAE0
void sub_00000001439DB360(void*, void*, void*, E8);   // 0x00000001439DB360
void* sub_00000001439F3750(void*, void*);   // 0x00000001439F3750
int sub_0000000143A45289(void*, void*, int);   // 0x0000000143A45289
void* wcstombs(void*, void*, void*);   // 0x0000000143B01000

// 0x00000001439F2A00
void SysTraceSendExternalName(void* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = OpenThread(64, 0, *(int*)&pArg1);
    if (!pLocal2)
    {
        pLocal2 = OpenThread(0x800, 0, *(int*)&pArg1);
    }
    if (pLocal2)
    {
        void* pLocal3;
        GetThreadDescription(pLocal2, &pLocal3);
        Object_1439F2A00 tLocal5;
        if (pLocal3)
        {
            void* pLocal4 = wcstombs(&tLocal5, pLocal3, (void*)256);
            if (pLocal4)
            {
                void* pLocal6 = sub_00000001439DAAE0();
                sub_00000001439DB360(pLocal6, pArg1, &tLocal5, (E8)71);
                nLocal1 = 1;
            }
        }
        unsigned int nLocal7 = GetProcessIdOfThread(pLocal2);
        if (!nLocal1 && g_000000014B0EA040 && g_000000014B0EA048 && g_000000014B0EA050 && g_000000014B0EA058)
        {
            int nLocal10;
            unsigned long long nLocal9;
            int nLocal8 = ((int (*)(void*, int, void*, int, void*))g_000000014B0EA040)(pLocal2, 9, &nLocal9, 8, &nLocal10);
            if (!nLocal8)
            {
                void* pLocal11 = OpenProcess(0x410, 0, nLocal7);
                if (pLocal11 != (void*)-1)
                {
                    unsigned int nLocal13;
                    Object_1439F2A00_1 tLocal12;
                    if (((int (*)(void*, void*, int, void*))g_000000014B0EA048)(pLocal11, &tLocal12, 0x2000, &nLocal13))
                    {
                        int nLocal14 = 0x400;
                        int nLocal15 = (int)((unsigned long long)nLocal13 / 8);
                        unsigned int nLocal16 = ((Object_1439F2A00_2*)sub_00000001439F3750(&nLocal15, &nLocal14))->n00;
                        unsigned int nLocal17 = 0;
                        for (; nLocal17 < nLocal16; ++nLocal17)
                        {
                            Object_1439F2A00_4 tLocal19;
                            Object_1439F2A00_3 tLocal18;
                            if (((int (*)(void*, void*, void*, int))g_000000014B0EA050)(pLocal11, tLocal12.a00[nLocal17], &tLocal18, 24) && nLocal9 >= tLocal18.n00 && (void*)nLocal9 <= (void*)(tLocal18.n00 + (unsigned long long)tLocal18.n08) && ((int (*)(void*, void*, void*, int))g_000000014B0EA058)(pLocal11, tLocal12.a00[nLocal17], &tLocal19, 0x400))
                            {
                                void* pLocal20 = sub_00000001439DAAE0();
                                sub_00000001439DB360(pLocal20, pArg1, &tLocal19, (E8)71);
                                nLocal1 = 1;
                            }
                        }
                    }
                    CloseHandle(pLocal11);
                }
            }
        }
        CloseHandle(pLocal2);
        if (!nLocal1)
        {
            void* pLocal21 = sub_00000001439DAAE0();
            sub_00000001439DB360(pLocal21, pArg1, (void*)"???", (E8)71);
            nLocal1 = 1;
        }
        if (nLocal7)
        {
            void* pLocal22 = (void*)(unsigned long long)nLocal7;
            void* pLocal23 = sub_00000001439DAAC0();
            void* pLocal24 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal23);
            long long nLocal26;
            Object_1439F2A00_5* pLocal25 = (Object_1439F2A00_5*)sub_000000014033E0D0((Object_14033E0D0*)pLocal23, &nLocal26);
            sub_0000000140338050(&pLocal25->n00, 57);
            sub_00000001403380C0(&pLocal25->n01, pArg1);
            sub_00000001403380C0(&pLocal25->n09, pLocal22);
            sub_000000014033F6B0((Object_14033F6B0*)pLocal24, (void*)(nLocal26 + 1), 3);
            if (nLocal7 == 4)
            {
                void* pLocal27 = sub_00000001439DAAE0();
                sub_00000001439DB360(pLocal27, pArg1, (void*)"System", (E8)70);
                return;
            }
            else
            {
                void* pLocal28 = OpenProcess(0x1000, 0, nLocal7);
                if (pLocal28 != (void*)-1)
                {
                    Object_1439F2A00_6 tLocal30;
                    unsigned int nLocal29 = sub_0000000143A45289(pLocal28, &tLocal30, 0x400);
                    CloseHandle(pLocal28);
                    if (nLocal29)
                    {
                        unsigned long long nLocal31 = (unsigned long long)(&tLocal5.aFF[nLocal29]);
                        while ((void*)nLocal31 > &tLocal30 && ((Object_1439F2A00_7*)nLocal31)->n00 != 92)
                        {
                            --nLocal31;
                        }
                        if (((Object_1439F2A00_7*)nLocal31)->n00 == 92)
                        {
                            ++nLocal31;
                        }
                        void* pLocal32 = sub_00000001439DAAE0();
                        sub_00000001439DB360(pLocal32, pArg1, (void*)nLocal31, (E8)70);
                        return;
                    }
                }
            }
        }
    }
    if (!nLocal1)
    {
        void* pLocal33 = sub_00000001439DAAE0();
        sub_00000001439DB360(pLocal33, pArg1, (void*)"???", (E8)71);
    }
    void* pLocal34 = sub_00000001439DAAE0();
    sub_00000001439DB360(pLocal34, pArg1, (void*)"???", (E8)70);
}
