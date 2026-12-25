// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435161E0;
struct Object_1435161E0_1;
struct Object_1435161E0_1
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*, void*, void*);
};
struct Object_1435161E0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    unsigned long long n20;                 // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    long long n30;                          // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000143517010(void*, void*, unsigned char);   // 0x0000000143517010
bool sub_0000000143517390(void*, void*);   // 0x0000000143517390
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x00000001435161E0
bool sub_00000001435161E0(Object_1435161E0* pArg1, long long nArg2, long long nArg3, unsigned long long nArg4, unsigned long long* pArg5)
{
    if (nArg3 < pArg1->n18)
        return false;
    if (!pArg5 && (long long)(nArg3 + nArg4) > pArg1->n30)
        return false;
    if (nArg3 >= pArg1->n30)
        return false;
    nArg4 = nArg4 < pArg1->n30 - nArg3 ? nArg4 : pArg1->n30 - nArg3;
    long long nLocal1 = nArg2;
    long long nLocal2 = (unsigned long long)(nArg3 - pArg1->n18) / pArg1->n20 * pArg1->n20 + pArg1->n18;
    unsigned long long nLocal3 = nArg4;
    if (nLocal2 != nArg3)
    {
        long long nLocal4 = nArg3 - nLocal2;
        unsigned long long nLocal5 = nLocal3 < pArg1->n20 - nLocal4 ? nLocal3 : pArg1->n20 - nLocal4;
        long long nLocal6 = (long long)sub_0000000143517010(pArg1, (void*)nLocal2, 0);
        if (nLocal6 == 0)
            return false;
        memcpy((void*)nLocal1, (const void*)(nLocal6 + nLocal4), nLocal5);
        nLocal1 = nLocal1 + nLocal5;
        nLocal3 -= nLocal5;
        nLocal2 = nLocal2 + pArg1->n20;
    }
    if (nLocal3 >= pArg1->n20)
    {
        long long nLocal7 = nLocal3 / pArg1->n20;
        unsigned long long nLocal8 = nLocal7 * pArg1->n20;
        unsigned long long nLocal9 = pArg1->n28 ? nLocal8 : pArg1->n20;
        long long nLocal10 = (long long)sub_0000000143519E20(&pArg1->n38);
        for (long long nLocal11 = 0; (unsigned long long)nLocal11 < nLocal10; ++nLocal11)
        {
            if (*(long long*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal11) >= nLocal2 && *(long long*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal11) < (long long)(nLocal2 + nLocal8))
                sub_0000000143517390(pArg1, (void*)nLocal11);
        }
        do
        {
            Object_1435161E0_1* pLocal12 = (Object_1435161E0_1*)sub_0000000143519730(pArg1);
            if (!pLocal12->Slot1((void*)nLocal1, (void*)nLocal2, (void*)nLocal9, nullptr))
                return false;
            nLocal1 = nLocal1 + nLocal9;
            nLocal3 -= nLocal9;
            nLocal2 = nLocal2 + nLocal9;
        } while (nLocal3 >= nLocal9);
    }
    if (nLocal3 > 0)
    {
        void* pLocal13 = sub_0000000143517010(pArg1, (void*)nLocal2, 0);
        if (!pLocal13)
            return false;
        memcpy((void*)nLocal1, pLocal13, nLocal3);
    }
    *pArg5 = nArg4;
    return true;
}
