// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351D130;
struct Object_14351D130_1;
struct Object_14351D130_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
    virtual int Slot3();
};
struct Object_14351D130
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001434D8970(void*, void*, void*);   // 0x00000001434D8970
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001434FA650(void*);   // 0x00000001434FA650
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014351D490(void*);   // 0x000000014351D490

// 0x000000014351D130
bool sub_000000014351D130(Object_14351D130* pArg1, void* buffer, long long start, long long amount, long long* actual)
{
    if (start < 0)
        return false;
    unsigned int startIndex = (unsigned int)start;
    if ((unsigned long long)startIndex != start)
        return false;
    void* inputStream = sub_000000014351D490(&pArg1->n18);
    Object_14351D130_1* pLocal3 = (Object_14351D130_1*)sub_00000001434FA650(&pArg1->n18);
    unsigned int dataSize = pLocal3->Slot3();
    if (!actual)
    {
        if ((unsigned long long)startIndex + amount > (unsigned long long)dataSize)
            return false;
    }
    else
    {
        if (startIndex > dataSize)
            return false;
        amount -= (long long)((long long)((unsigned long long)startIndex + amount - (unsigned long long)dataSize) < 0 ? nullptr : (void*)((unsigned long long)startIndex + amount - (unsigned long long)dataSize));
        *actual = amount;
    }
    pLocal3->Slot2(startIndex);
    sub_00000001434D8970(inputStream, buffer, (void*)amount);
    return true;
}
