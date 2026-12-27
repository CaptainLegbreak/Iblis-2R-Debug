// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437A8530;
struct Object_1437A8530_1;
struct Object_1437A8530_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437A8530
{
    unsigned char an00[1];                  // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_00000001437A6CA0(void*, void*, void*);   // 0x00000001437A6CA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437A8530
void* sub_00000001437A8530(Object_1437A8530* b, void* length, long long i)
{
    void* pLocal1;
    if (i < 0)
    {
        long long nLocal2 = 0 - i;
        void* pLocal3;
        if (length > nullptr)
        {
            b->an00[0] = 45;
            pLocal3 = (char*)length - 1;
        }
        else
            pLocal3 = nullptr;
        pLocal1 = &((Object_1437A8530_1*)sub_00000001437A6CA0(&b->n01, pLocal3, (void*)nLocal2))->n01;
    }
    else
        pLocal1 = sub_00000001437A6CA0(b, length, (void*)i);
    return pLocal1;
}
