// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14515EF10;
struct Object_14515EF10_1;
struct Object_14515EF10_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_14515EF10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    unsigned short n34;                     // 0x34
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014515EF10
void* sub_000000014515EF10(Object_14515EF10* pArg1, void* pArg2)
{
    void* pLocal1;
    int nLocal2;
    unsigned char nLocal3;
    switch (pArg1->n00)
    {
    case 2:
        if (pArg1->n30 != 0 || sub_00000001403975D0(&pArg1->n08))
        {
            Object_14515EF10_1 tLocal4 = {};
            memcpy(&tLocal4, (const void*)(&pArg1->n30), 4);
            sub_000000014376CC50(pArg2, (void*)"%u.%u.%u.%u:%u", tLocal4.an00[0], tLocal4.an00[1], tLocal4.an00[2], tLocal4.an00[3], pArg1->n34);
            return pArg2;
        }
        else
        {
            int nLocal5 = pArg1->n34;
            void* pLocal6 = sub_000000014033DC20(&pArg1->n08);
            sub_000000014376CC50(pArg2, (void*)"%s:%d", pLocal6, nLocal5);
            return pArg2;
        }
    case 3:
        nLocal2 = pArg1->n34;
        pLocal1 = sub_000000014033DC20(&pArg1->n08);
        sub_000000014376CC50(pArg2, (void*)"[%s]:%d", pLocal1, nLocal2);
        return pArg2;
        break;
    case 1:
    case 4:
        D2Value1414FAA90Strc(pArg2, &pArg1->n08);
        return pArg2;
        break;
    default:
        sub_00000001403353E0(pArg2, (void const*)"[Unknown Type]", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg2;
    }
}
