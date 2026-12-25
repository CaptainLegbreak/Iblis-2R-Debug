// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143516680;
struct Object_143516680_1;
struct Object_143516680_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2(void*, void*, void*);
};
struct Object_143516680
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
void sub_00000001435175F0(void*, void*);   // 0x00000001435175F0
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519730(void*);   // 0x0000000143519730
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

// 0x0000000143516680
bool sub_0000000143516680(Object_143516680* pArg1, long long nArg2, long long nArg3, unsigned long long nArg4)
{
    if (nArg3 < pArg1->n18)
        return false;
    pArg1->n30 = pArg1->n30 > (long long)(nArg3 + nArg4) ? pArg1->n30 : nArg3 + nArg4;
    long long nLocal1 = nArg2;
    long long nLocal2 = (unsigned long long)(nArg3 - pArg1->n18) / pArg1->n20 * pArg1->n20 + pArg1->n18;
    unsigned long long nLocal3 = nArg4;
    if (nLocal2 != nArg3)
    {
        long long nLocal4 = nArg3 - nLocal2;
        unsigned long long nLocal5 = nLocal3 < pArg1->n20 - nLocal4 ? nLocal3 : pArg1->n20 - nLocal4;
        long long nLocal6 = (long long)sub_0000000143517010(pArg1, (void*)nLocal2, 1);
        if (nLocal6 == 0)
            return false;
        memcpy((void*)(nLocal6 + nLocal4), (const void*)nLocal1, nLocal5);
        nLocal1 = nLocal1 + nLocal5;
        nLocal3 -= nLocal5;
        nLocal2 = nLocal2 + pArg1->n20;
    }
    if (nLocal3 >= pArg1->n20)
    {
        long long nLocal7 = nLocal3 / pArg1->n20;
        unsigned long long nLocal8 = nLocal7 * pArg1->n20;
        long long nLocal9 = (long long)sub_0000000143519E20(&pArg1->n38);
        while ((unsigned long long)nLocal9-- > 0)
        {
            if (*(long long*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal9) >= nLocal2 && *(long long*)sub_00000001435190A0(&pArg1->n38, (void*)nLocal9) < (long long)(nLocal2 + nLocal8))
                sub_00000001435175F0(pArg1, (void*)nLocal9);
        }
        unsigned long long nLocal10 = pArg1->n28 ? nLocal8 : pArg1->n20;
        do
        {
            Object_143516680_1* pLocal11 = (Object_143516680_1*)sub_0000000143519730(pArg1);
            if (!pLocal11->Slot2((void*)nLocal1, (void*)nLocal2, (void*)nLocal10))
                return false;
            nLocal1 = nLocal1 + nLocal10;
            nLocal3 -= nLocal10;
            nLocal2 = nLocal2 + nLocal10;
        } while (nLocal3 >= nLocal10);
    }
    if (nLocal3 > 0)
    {
        void* pLocal12 = sub_0000000143517010(pArg1, (void*)nLocal2, 1);
        if (!pLocal12)
            return false;
        memcpy(pLocal12, (const void*)nLocal1, nLocal3);
    }
    return true;
}
