// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct Object_14357DA30;
struct Object_14357DA30_1;
struct Object_14357DA30_2;
struct Object_14357DA30_2
{
    void* _unk0x00[2];
};
struct Object_14357DA30_1
{
    void* _unk0x00[2];
};
struct Object_14357DA30
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
};

int sub_000000014357D750(int);   // 0x000000014357D750
void* sub_000000014357EF30(void*, void*);   // 0x000000014357EF30
void* sub_000000014357EF80(void*, void*);   // 0x000000014357EF80
void sub_000000014357F060(void*);   // 0x000000014357F060
int sub_000000014357F2D0();   // 0x000000014357F2D0
bool sub_00000001435831F0(unsigned int, void*, void*, void*, void*);   // 0x00000001435831F0

// 0x000000014357DA30
bool sub_000000014357DA30(long long nArg1, int nArg2, int* pArg3)
{
    Object_14357DA30* pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    bool bLocal3 = sub_00000001435831F0(nArg2, (void*)nArg1, (void*)(nArg1 + strlen((const char*)nArg1)), &pLocal1, &nLocal2);
    if (Byte(bLocal3) != Byte(0))
        return bLocal3;
    Object_14357DA30_1 tLocal4;
    Object_14357DA30_2 tLocal5;
    sub_000000014357EF30(&tLocal5, sub_000000014357EF80(&tLocal4, &pLocal1));
    unsigned int nLocal6 = 0;
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal2; ++nLocal7)
    {
        Object_14357DA30* pLocal8 = &pLocal1[(unsigned long long)nLocal7];
        if (pLocal8->n00 > 0)
            nLocal6 += pLocal8->n04;
    }
    if (nLocal6 > sub_000000014357F2D0())
    {
        unsigned char nLocal9 = 3;
        sub_000000014357F060(&tLocal5);
        return *(bool*)&nLocal9;
    }
    *pArg3 = sub_000000014357D750(nLocal6);
    bool bLocal10 = false;
    sub_000000014357F060(&tLocal5);
    return bLocal10;
}
