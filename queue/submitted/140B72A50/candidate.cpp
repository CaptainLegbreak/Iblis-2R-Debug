// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140A2B880;
struct Object_140B6FF90_4;
struct Object_140B714F0_2;

int sub_0000000140A2B880(Object_140A2B880*, int, int);   // 0x0000000140A2B880
void* sub_0000000140B6FC50(unsigned char, void*, void*, int, int, void*, void*, int);   // 0x0000000140B6FC50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B6FF90(unsigned char, DRLG_ROOM*, Object_140B6FF90_4*, int, int, void*, void*);   // 0x0000000140B6FF90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B701A0(unsigned char, void*, void*, int, int, void*, void*);   // 0x0000000140B701A0
// iblis: differs the types here are placeholders, and the code is the same
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70B00(unsigned char, void*, void*, void*, int, int, int);   // 0x0000000140B70B00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B71350(unsigned char, DRLG_ROOM*, int, int, long long, int);   // 0x0000000140B71350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B714F0(unsigned char, DRLG_ROOM*, Object_140B714F0_2*, long long, int);   // 0x0000000140B714F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B717E0(unsigned char, void*, int, int, void*, int);   // 0x0000000140B717E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B72930(unsigned char, void*, int, void*, int, int);   // 0x0000000140B72930
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B72A50
void sub_0000000140B72A50(unsigned char nArg1, DRLG_ROOM* pArg2, long long nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg3 & 0x3F00000) >> 20);
    unsigned char nLocal2 = (unsigned char)((unsigned long long)(nArg3 & 0xFF00) >> 8);
    void* pLocal3 = nullptr;
    if ((nArg4 == 11 || nArg4 == 10) && nLocal1 >= 8)
        return;
    if (nArg4 == 0 && nLocal1 == 30 && (!nLocal2 || nLocal2 == 1))
        nArg3 |= -2147483648LL;
    if (nArg3 & 0xFFFFFFFF80000000)
    {
        int nLocal4;
        switch (nArg4)
        {
        case 10:
        case 11:
            if (nLocal1 < 8)
            {
                sub_0000000140B71350(nArg1, pArg2, nArg5, nArg6, nArg3, nArg4);
                sub_0000000140B717E0(nArg1, pArg2, nArg5, nArg6, (void*)nArg3, nArg4);
            }
            return;
        case 8:
        case 9:
            nLocal4 = 1;
            switch (pArg2->ptDrlgLevel->eLevelId)
            {
            case 111:
            case 112:
            case 117:
                nLocal4 = 0;
            }
            if (nLocal4 != 0)
            {
                sub_0000000140B70B00(nArg1, pArg2, nullptr, (void*)nArg3, nArg5, nArg6, nArg4);
                return;
            }
        }
    }
    if (nArg3 & 4)
    {
        if (nArg3 & 2)
        {
            long long nLocal5 = nLocal1 == 30 && (!nLocal2 || nLocal2 == 1) ? nArg3 & 0xFFFFFFFFFFFFFF7F : nArg3;
            sub_0000000140B72930(nArg1, pArg2, 0, (void*)nLocal5, nArg5, nArg6);
            return;
        }
        if (nArg3 & 1)
        {
            sub_0000000140B72930(nArg1, pArg2, nArg4, (void*)nArg3, nArg5, nArg6);
            return;
        }
        if (nArg3 & 0x8000000 && !(nArg3 & 0xFFFFFFFF80000000))
        {
            sub_0000000140B72930(nArg1, pArg2, 13, (void*)nArg3, nArg5, nArg6);
            return;
        }
    }
    if (nArg3 & 2)
    {
        pLocal3 = FindHTile(pArg2, 0, (void*)nArg3);
        sub_0000000140B6FF90(nArg1, (DRLG_ROOM*)pArg2, nullptr, nArg5, nArg6, (void*)nArg3, pLocal3);
    }
    else if (nArg7 != 0 && sub_0000000140A2B880((Object_140A2B880*)(&pArg2->tCoords), nArg5, nArg6))
    {
        unsigned int nLocal6 = (unsigned int)(nArg3 & 0xFFFFFFFFFFFFFF7F | 0xFFFFFFFF80000000);
        switch (pArg2->ptDrlgLevel->eLevelId)
        {
        case 74:
            pLocal3 = FindHTile(pArg2, 0, (void*)0x1E00100);
            break;
        default:
            pLocal3 = FindHTile(pArg2, 0, (void*)0x1E00000);
        }
        sub_0000000140B6FF90(nArg1, (DRLG_ROOM*)pArg2, nullptr, nArg5, nArg6, (void*)(unsigned long long)nLocal6, pLocal3);
    }
    if (nArg3 & 1)
    {
        pLocal3 = FindHTile(pArg2, nArg4, (void*)nArg3);
        Object_140B714F0_2* pLocal7 = (Object_140B714F0_2*)sub_0000000140B6FC50(nArg1, pArg2, nullptr, nArg5, nArg6, (void*)nArg3, pLocal3, nArg4);
        if ((nArg4 == 11 || nArg4 == 10) && pArg2->ptDrlgLevel->eLevelId != 133)
            sub_0000000140B714F0(nArg1, pArg2, pLocal7, nArg3, nArg4);
    }
    if (nArg3 & 0x8000000)
    {
        pLocal3 = FindHTile(pArg2, 13, (void*)nArg3);
        sub_0000000140B701A0(nArg1, pArg2, nullptr, nArg5, nArg6, (void*)nArg3, pLocal3);
    }
}
