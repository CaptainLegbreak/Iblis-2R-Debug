// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A160C0;
struct Object_141A160C0_1;
struct Object_141A160C0_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};
struct Object_141A160C0
{
    virtual int Slot0(void*, int, void*);
};

bool sub_0000000141A35B90(double);   // 0x0000000141A35B90
bool sub_0000000141A35BB0(double);   // 0x0000000141A35BB0

// 0x0000000141A160C0
int sub_0000000141A160C0(Object_141A160C0* pArg1, long long nArg2, void* pArg3, double* pArg4)
{
    if (!pArg1 || nArg2 < 0 || pArg3 != (void*)4 && pArg3 != (void*)8)
        return -2;
    int nLocal1 = (int)pArg3;
    Object_141A160C0_1 tLocal2;
    int nLocal3 = pArg1->Slot0((void*)nArg2, nLocal1, &tLocal2);
    if (nLocal3 < 0)
        return nLocal3;
    if (nLocal1 == 4)
    {
        int nLocal4 = 0;
        int nLocal5 = 0;
        for (;;)
        {
            nLocal4 |= tLocal2.an00[nLocal5];
            ++nLocal5;
            if (nLocal5 >= 4)
                break;
            nLocal4 <<= 8;
        }
        *pArg4 = (double)*(float*)&nLocal4;
    }
    else
    {
        long long nLocal6 = 0;
        int nLocal7 = 0;
        for (;;)
        {
            nLocal6 = nLocal6 | (unsigned long long)(unsigned int)tLocal2.an00[nLocal7];
            ++nLocal7;
            if (nLocal7 >= 8)
                break;
            nLocal6 <<= 8;
        }
        *pArg4 = *(double*)&nLocal6;
    }
    if (sub_0000000141A35B90(*pArg4) || sub_0000000141A35BB0(*pArg4))
        return -2;
    return 0;
}
