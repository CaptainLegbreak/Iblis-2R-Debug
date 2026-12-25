// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_140AD4930;
struct Object_140AD4930_1;
struct Object_140AD4930_2;
#pragma pack(push, 1)
struct Object_140AD4930_2
{
    char _unk0x00[0xFBA];
    long long nFBA;                         // 0xFBA
    long long nFC2;                         // 0xFC2
};
#pragma pack(pop)
struct Object_140AD4930_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AD4930
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

bool sub_0000000140AD4780(void*, void*, void*, void*, void*);   // 0x0000000140AD4780
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
int sub_0000000140B08610(void*);   // 0x0000000140B08610
bool sub_0000000140B08880(void*, void*, void*);   // 0x0000000140B08880

// 0x0000000140AD4930
int sub_0000000140AD4930(void* pArg1, int nArg2, int nArg3, int nArg4, float fArg5, Object_140AD4930_2* pArg6)
{
    void* pLocal1 = sub_0000000140B085C0(nArg2);
    void* pLocal2 = sub_0000000140B085C0(nArg3);
    void* pLocal3 = sub_0000000140B085C0(nArg4);
    void* pLocal4 = pLocal3;
    float fLocal5 = cosf(fArg5);
    float fLocal6 = sinf(fArg5);
    Object_140AD4930 tLocal7;
    tLocal7.f00 = *(float*)&pArg1 * fLocal5 - *(float*)((char*)&pArg1 + 4) * fLocal6;
    tLocal7.f04 = *(float*)&pArg1 * fLocal6 + *(float*)((char*)&pArg1 + 4) * fLocal5;
    float fLocal8 = cosf(-fArg5);
    float fLocal9 = sinf(-fArg5);
    Object_140AD4930_1 tLocal10;
    tLocal10.f00 = *(float*)&pArg1 * fLocal8 - *(float*)((char*)&pArg1 + 4) * fLocal9;
    tLocal10.f04 = *(float*)&pArg1 * fLocal9 + *(float*)((char*)&pArg1 + 4) * fLocal8;
    if (pArg6)
    {
        pArg6->nFBA = *(long long*)&tLocal7;
        pArg6->nFC2 = *(long long*)&tLocal10;
    }
    if (sub_0000000140B08880(pLocal1, pLocal2, pLocal3))
        return nArg2;
    if (!sub_0000000140AD4780(pLocal1, (void*)*(long long*)&tLocal7, pLocal2, pLocal3, &pLocal4))
        sub_0000000140AD4780(pLocal1, (void*)*(long long*)&tLocal10, pLocal2, pLocal3, &pLocal4);
    int nLocal11 = sub_0000000140B08610(pLocal4);
    return nLocal11;
}
