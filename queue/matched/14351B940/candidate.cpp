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
unsigned char sub_000000014351B940(Object_14351B940* pArg1, long long buffer, long long start, long long amount)
{
    if (!(buffer & pArg1->n50) && !(amount & pArg1->n50))
        return (&pArg1->t18)->Slot2((void*)buffer, (void*)start, (void*)amount);
    if (!pArg1->p48)
        return 0;
    bool success = true;
    while ((unsigned long long)amount > 0)
    {
        long long currentAmount = (unsigned long long)amount < 0x100000 ? amount : 0x100000;
        memcpy(pArg1->p48, (const void*)buffer, currentAmount);
        buffer += currentAmount;
        long long writeAmount = currentAmount;
        if (writeAmount & pArg1->n50)
        {
            writeAmount = writeAmount + pArg1->n50 & ~pArg1->n50;
            if ((unsigned long long)writeAmount <= 0x100000)
            {
            }
            else
            {
                void* pLocal4;
                sub_000000014351CA60(sub_000000014351C530(&pLocal4, &writeAmount));
            }
        }
        success = (&pArg1->t18)->Slot2(pArg1->p48, (void*)start, (void*)writeAmount);
        if (!success)
            break;
        start += currentAmount;
        amount -= currentAmount;
    }
    if (start > pArg1->n40)
        pArg1->n40 = start;
    return success;
}
