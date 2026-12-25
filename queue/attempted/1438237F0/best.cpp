// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1438237F0;
struct Object_1438237F0_1;
struct Object_1438237F0_2;
struct Object_1438237F0_2
{
    char _unk0x00[0x400];
};
struct Object_1438237F0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3FF];
};
#pragma pack(push, 1)
struct Object_1438237F0
{
    char _unk0x00[0x410];
    char ac410[1];                          // 0x410
    char _unk0x411[0x3FF];
    int n810;                               // 0x810
    Object_1438237F0_2 at814[1];            // 0x814
};
#pragma pack(pop)

bool sub_0000000143826600(void*, void*);   // 0x0000000143826600
unsigned char sub_0000000143826F80(void*, void*, void*);   // 0x0000000143826F80
unsigned long long sub_0000000143827290(char*, char const*, unsigned long long);   // 0x0000000143827290

// 0x00000001438237F0
bool sub_00000001438237F0(Object_1438237F0* pArg1, Object_1438237F0_1* pArg2, unsigned char nArg3)
{
    if (pArg1->n810 >= 16)
        return false;
    if (nArg3 && !pArg1->ac410[0])
        return false;
    Object_1438237F0_1* pLocal1;
    if (nArg3)
    {
        Object_1438237F0_1 tLocal2;
        unsigned long long nLocal3 = sub_0000000143827290((char*)(&tLocal2), (char const*)pArg1->ac410, 0x400);
        if (nLocal3 >= 1023)
            return false;
        unsigned char* pLocal4 = &tLocal2.an00[nLocal3];
        *pLocal4 = 47;
        ++pLocal4;
        if (!sub_0000000143826F80(pArg2, pLocal4, (void*)(0x400 - ((long long)pLocal4 - (long long)(&tLocal2)))))
            return false;
        sub_0000000143826600(pArg2, &tLocal2);
        pLocal1 = &tLocal2;
    }
    else
    {
        void* pLocal5 = (void*)strlen((const char*)pArg2);
        if (pLocal5 >= (void*)0x400)
            return false;
        pLocal1 = pArg2;
    }
    sub_0000000143827290((char*)(&pArg1->at814[pArg1->n810]), (char const*)pLocal1, 0x400);
    ++pArg1->n810;
    return true;
}
