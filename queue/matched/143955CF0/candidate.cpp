// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143955CF0;
struct Object_143955CF0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

void sub_0000000143955350();   // 0x0000000143955350
void sub_00000001439553B0();   // 0x00000001439553B0
void sub_0000000143955470(void*);   // 0x0000000143955470
void* sub_0000000143958270(int, unsigned long long*, int*, unsigned char**);   // 0x0000000143958270

// 0x0000000143955CF0
void sub_0000000143955CF0(long long* pArg1, int nArg2, int nArg3, int nArg4, void** pArg5)
{
    memset(pArg5, 0, 0x80008);
    long long nLocal1 = *pArg1;
    void* pLocal2 = nullptr;
    for (int nLocal3 = 0; nArg3 <= nArg4; ++nArg3)
    {
        if (nLocal1 - *pArg1 > (long long)nArg2)
            sub_0000000143955350();
        void* pLocal4 = sub_0000000143958270(6, (unsigned long long*)(&pLocal2), &nLocal3, (unsigned char**)(&nLocal1));
        pArg5[nArg3] = pLocal4;
        void* pLocal5 = pLocal4;
        if (pLocal5 == (void*)63)
        {
            if (nLocal1 - *pArg1 > (long long)nArg2)
                sub_0000000143955350();
            int nLocal6 = (int)(&((Object_143955CF0*)sub_0000000143958270(8, (unsigned long long*)(&pLocal2), &nLocal3, (unsigned char**)(&nLocal1)))->n06);
            if (nArg3 + nLocal6 > nArg4 + 1)
                sub_00000001439553B0();
            while (nLocal6-- != 0)
            {
                pArg5[nArg3] = nullptr;
                ++nArg3;
            }
            --nArg3;
        }
        else if (pLocal5 >= (void*)59)
        {
            int nLocal7 = (int)((char*)pLocal5 - 57);
            if (nArg3 + nLocal7 > nArg4 + 1)
                sub_00000001439553B0();
            while (nLocal7-- != 0)
            {
                pArg5[nArg3] = nullptr;
                ++nArg3;
            }
            --nArg3;
        }
    }
    *pArg1 = nLocal1;
    sub_0000000143955470(pArg5);
}
