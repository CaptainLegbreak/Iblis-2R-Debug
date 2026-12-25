// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1416F3730;
struct Object_1416F3730
{
    char _unk0x00[0x8];
    Object_1416F3730* p08;                  // 0x08
};

int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
bool sub_00000001405E4840(int);   // 0x00000001405E4840
void* sub_00000001416D2440(void*, void*, int, void*);   // 0x00000001416D2440
void* sub_00000001416F38D0(void*, int);   // 0x00000001416F38D0

// 0x00000001416F3730
void* sub_00000001416F3730(long long nArg1, int* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)strlen((const char*)nArg1);
    *pArg2 = 0;
    if (sub_00000001416D2440((void*)nArg1, (void*)(long long)sub_0000000140382210(pLocal1), 0, nullptr) <= pArg3)
    {
        *pArg2 = 1;
        return sub_00000001416F38D0((void*)nArg1, sub_0000000140382210(pLocal1));
    }
    long long nLocal2 = nArg1;
    long long nLocal3 = nLocal2;
    Object_1416F3730* pLocal4 = nullptr;
    Object_1416F3730* pLocal5 = nullptr;
    while (pLocal1 > nullptr)
    {
        int nLocal6 = sub_00000001405E4370(&nLocal2, &pLocal1);
        if (!pLocal1 || sub_00000001405E4840(nLocal6) && sub_00000001416D2440((void*)nLocal3, (void*)(long long)sub_0000000140340BA0((void*)(nLocal2 - nLocal3)), 0, nullptr) > pArg3)
        {
            Object_1416F3730* pLocal7 = (Object_1416F3730*)sub_00000001416F38D0((void*)nLocal3, sub_0000000140340BA0((void*)(nLocal2 - nLocal3)));
            ++*pArg2;
            nLocal3 = nLocal2;
            if (pLocal4)
                pLocal4->p08 = pLocal7;
            pLocal4 = pLocal7;
            if (!pLocal5)
                pLocal5 = pLocal7;
        }
    }
    return pLocal5;
}
