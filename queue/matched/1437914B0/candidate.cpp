// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437914B0;
struct Object_1437914B0_1;
struct Object_1437914B0_2;
struct Object_1437914B0_2
{
    char _unk0x00[0x1000];
};
struct Object_1437914B0_1
{
    char _unk0x00[0x18];
};
struct Object_1437914B0
{
    char _unk0x00[0x18];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int bcWin32Result(int);   // 0x00000001432C7A90
void* bcGetFileSize(void*);   // 0x0000000143791470
void* bcGetFilePos(void*);   // 0x0000000143791750
int bcSetFilePos(void*, void*);   // 0x0000000143791790
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
void* sub_0000000143792450(void*, void*);   // 0x0000000143792450
void* sub_00000001437924A0(void*, void*, void*);   // 0x00000001437924A0
void sub_0000000143792530(void*);   // 0x0000000143792530
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int SetEndOfFile(void*);

// 0x00000001437914B0
int sub_00000001437914B0(void** pArg1, long long nArg2)
{
    void* pLocal1 = bcGetFilePos(pArg1);
    Object_1437914B0 tLocal2;
    Object_1437914B0_1 tLocal3;
    sub_0000000143792450(&tLocal3, sub_00000001437924A0(&tLocal2, pArg1, &pLocal1));
    long long nLocal4 = (long long)bcGetFileSize(pArg1);
    if ((unsigned long long)nArg2 > nLocal4)
    {
        int nLocal5 = bcSetFilePos(pArg1, (void*)nLocal4);
        if (!sub_000000014033AD30(&nLocal5))
        {
            int nLocal6 = bcWin32Result(GetLastError());
            int nLocal7 = nLocal6;
            sub_0000000143792530(&tLocal3);
            return nLocal7;
        }
        unsigned long long nLocal8 = nArg2 - nLocal4;
        unsigned int nLocal9 = 0x1000;
        if ((unsigned long long)nLocal9 > nLocal8)
            nLocal9 = (unsigned int)nLocal8;
        Object_1437914B0_2 tLocal10;
        memset(&tLocal10, 0, nLocal9);
        while (nLocal8 != 0)
        {
            int nLocal11 = (int)(nLocal8 >= 0x1000 ? (void*)0x1000 : (void*)(unsigned long long)(unsigned int)(int)nLocal8);
            unsigned int nLocal12;
            int nLocal13 = bcWriteFile(pArg1, &tLocal10, nLocal11, &nLocal12);
            if (!sub_000000014033AD30(&nLocal13))
            {
                int nLocal14 = nLocal13;
                sub_0000000143792530(&tLocal3);
                return nLocal14;
            }
            nLocal8 -= (unsigned long long)nLocal12;
        }
    }
    else
    {
        int nLocal15 = bcSetFilePos(pArg1, (void*)nArg2);
        if (!sub_000000014033AD30(&nLocal15))
        {
            int nLocal16 = bcWin32Result(GetLastError());
            int nLocal17 = nLocal16;
            sub_0000000143792530(&tLocal3);
            return nLocal17;
        }
        if (!SetEndOfFile(*pArg1))
        {
            int nLocal18 = bcWin32Result(GetLastError());
            int nLocal19 = nLocal18;
            sub_0000000143792530(&tLocal3);
            return nLocal19;
        }
    }
    int nLocal20 = g_000000014826FEB8;
    sub_0000000143792530(&tLocal3);
    return nLocal20;
}
