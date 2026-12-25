// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14351B940;
struct Object_14351B940_1;
struct Object_14351B940_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2(void*, void*, void*);
};
struct Object_14351B940
{
    char _unk0x00[0x18];
    Object_14351B940_1 t18;                 // 0x18
    char _unk0x20[0x20];
    long long n40;                          // 0x40
    void* p48;                              // 0x48
    long long n50;                          // 0x50
};

void* sub_000000014351C530(void*, void*);   // 0x000000014351C530
void sub_000000014351CA60(void*);   // 0x000000014351CA60

// 0x000000014351B940
unsigned char sub_000000014351B940(Object_14351B940* pArg1, long long nArg2, long long nArg3, long long nArg4)
{
    if (!(nArg2 & pArg1->n50) && !(nArg4 & pArg1->n50))
        return (&pArg1->t18)->Slot2((void*)nArg2, (void*)nArg3, (void*)nArg4);
    if (!pArg1->p48)
        return 0;
    bool bLocal1 = true;
    while ((unsigned long long)nArg4 > 0)
    {
        long long nLocal2 = (unsigned long long)nArg4 < 0x100000 ? nArg4 : 0x100000;
        memcpy(pArg1->p48, (const void*)nArg2, nLocal2);
        nArg2 += nLocal2;
        long long nLocal3 = nLocal2;
        if (nLocal3 & pArg1->n50)
        {
            nLocal3 = nLocal3 + pArg1->n50 & ~pArg1->n50;
            if ((unsigned long long)nLocal3 <= 0x100000)
            {
            }
            else
            {
                void* pLocal4;
                sub_000000014351CA60(sub_000000014351C530(&pLocal4, &nLocal3));
            }
        }
        bLocal1 = (&pArg1->t18)->Slot2(pArg1->p48, (void*)nArg3, (void*)nLocal3);
        if (!bLocal1)
            break;
        nArg3 += nLocal2;
        nArg4 -= nLocal2;
    }
    if (nArg3 > pArg1->n40)
        pArg1->n40 = nArg3;
    return bLocal1;
}
