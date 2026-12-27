// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143518B10;
struct Object_143518B10_1;
struct Object_143518B10_1
{
    void* _unk0x00[3];
};
struct Object_143518B10
{
    char _unk0x00[0x18];
};

void sub_00000001435187D0(void*, void*, void*, void*, unsigned char);   // 0x00000001435187D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143518B00(void*);   // 0x0000000143518B00

// 0x0000000143518B10
void sub_0000000143518B10(Object_143518B10* first, Object_143518B10* last, unsigned char comp)
{
    while (last - first > 1)
    {
        --last;
        Object_143518B10_1 v;
        v = *(Object_143518B10_1*)sub_0000000143518B00(last);
        *last = *(Object_143518B10*)sub_0000000143518B00(first);
        sub_00000001435187D0(first, nullptr, (void*)(last - first), sub_0000000143518B00(&v), comp);
    }
}
