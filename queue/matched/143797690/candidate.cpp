// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetFileAttributesW(void*);
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143797690;
struct Object_143797690_1;
struct Object_143797690_2;
struct Object_143797690
{
};
struct Object_143797690_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_143797690_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
bool sub_00000001435682C0(void*, void*, void*);   // 0x00000001435682C0
bool sub_000000014378E300(char*);   // 0x000000014378E300
void* sub_0000000143798450(void*, void*, void*);   // 0x0000000143798450
extern "C" unsigned long long strlen(const char*);

// 0x0000000143797690
int sub_0000000143797690(void* pArg1, unsigned char nArg2)
{
    Object_143797690 tLocal2 = {};
    Object_143797690_1* pLocal1 = (Object_143797690_1*)sub_0000000143798450(&tLocal2, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1);
    if (nArg2)
    {
        void* pLocal3 = sub_000000014378E300((char*)pArg1) ? (void*)(&pLocal1->n06) : (void*)pLocal1;
        bool nLocal4 = sub_00000001435682C0(pArg1, (void*)"\\\\", (void*)2) || sub_00000001435682C0(pArg1, (void*)"//", (void*)2);
        unsigned char nLocal5 = 1;
        Object_143797690_2* pLocal6 = (Object_143797690_2*)pLocal3;
        for (; pLocal6->n00; pLocal6 = (Object_143797690_2*)(&pLocal6->n02))
        {
            if ((pLocal6->n00 == 47 || pLocal6->n00 == 92) && pLocal6->n02)
            {
                if (!nLocal5 || !nLocal4)
                {
                    unsigned short nLocal7 = pLocal6->n00;
                    pLocal6->n00 = 0;
                    int nLocal8 = GetFileAttributesW(pLocal1);
                    if ((nLocal8 == -1 || !(nLocal8 & 16)) && !CreateDirectoryW(pLocal1, 0) && GetLastError() != 183)
                    {
                        int nLocal9 = bcWin32Result(GetLastError());
                        return nLocal9;
                    }
                    pLocal6->n00 = nLocal7;
                }
                nLocal5 = 0;
            }
        }
    }
    if (!CreateDirectoryW(pLocal1, 0))
    {
        int nLocal10 = GetLastError();
        if (!nArg2 || nLocal10 != 183)
        {
            int nLocal11 = bcWin32Result(nLocal10);
            return nLocal11;
        }
    }
    return g_000000014826FEB8;
}
