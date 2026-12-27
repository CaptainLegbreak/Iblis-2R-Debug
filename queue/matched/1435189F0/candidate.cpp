// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435189F0;
struct Object_1435189F0_1;
struct Object_1435189F0_1
{
    void* _unk0x00[3];
};
struct Object_1435189F0
{
    char _unk0x00[0x18];
};

void sub_00000001435187D0(void*, void*, void*, void*, unsigned char);   // 0x00000001435187D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143518B00(void*);   // 0x0000000143518B00

// 0x00000001435189F0
void sub_00000001435189F0(Object_1435189F0* first, Object_1435189F0* last, unsigned char comp)
{
    long long len = last - first;
    if (len < 2)
        return;
    long long start = (len >> 1) - 1;
    for (;;)
    {
        Object_1435189F0_1 tmp;
        tmp = *(Object_1435189F0_1*)sub_0000000143518B00(&first[start]);
        sub_00000001435187D0(first, (void*)start, (void*)len, sub_0000000143518B00(&tmp), comp);
        if (start == 0)
            break;
        --start;
    }
}
