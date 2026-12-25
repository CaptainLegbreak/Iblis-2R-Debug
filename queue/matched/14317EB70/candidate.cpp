// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317EB70;
struct Object_14317EB70_1;
struct Object_14317EB70_1
{
    Object_14317EB70* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14317EB70
{
    char _unk0x00[0x18];
};

void sub_0000000143176BF0(void*, void*, unsigned char);   // 0x0000000143176BF0
void* sub_0000000143176EF0(void*);   // 0x0000000143176EF0
void* sub_0000000143177650(void*);   // 0x0000000143177650
bool sub_000000014317F0F0(void*, void*, void*);   // 0x000000014317F0F0

// 0x000000014317EB70
bool sub_000000014317EB70(Object_14317EB70_1* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    bool bLocal2 = false;
    unsigned char nLocal3 = 0;
    unsigned long long nLocal4 = (Object_14317EB70*)sub_0000000143176EF0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        nLocal3 = 1;
        bLocal1 = sub_000000014317F0F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)10);
        if (!bLocal1)
            bLocal1 = sub_000000014317F0F0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)1);
    }
    if (!nLocal3 || bLocal1)
    {
        Object_14317EB70* pLocal5 = &pArg1->p00[pArg1->n08];
        if (nLocal4 < pArg1->n08)
        {
            unsigned char nLocal6;
            unsigned char nLocal7 = nLocal6;
            void* pLocal8 = sub_0000000143177650(&pArg1->p00[nLocal4]);
            sub_0000000143176BF0(pLocal5, pLocal8, nLocal7);
        }
        else
        {
            unsigned char nLocal9;
            unsigned char nLocal10 = nLocal9;
            void* pLocal11 = sub_0000000143177650(pArg2);
            sub_0000000143176BF0(pLocal5, pLocal11, nLocal10);
        }
        ++pArg1->n08;
        bLocal2 = true;
    }
    return bLocal2;
}
