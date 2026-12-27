// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435185C0;
struct Object_1435187D0;
struct Object_1435187D0_1;
struct Object_1435187D0
{
    long long _unk0x00[3];
};
struct Object_1435187D0_1
{
    long long _unk0x00[3];
};

void sub_00000001435185C0(Object_1435185C0*, long long, long long, void*, unsigned char);   // 0x00000001435185C0
// iblis: differs the caller passes 1 byte
void* sub_0000000143518B00(void*);   // 0x0000000143518B00
bool sub_0000000143519440(void*, long long*, long long*);   // 0x0000000143519440

// 0x00000001435187D0
void sub_00000001435187D0(void* heap, long long pos, long long end, void* value, void* comp)
{
    void* top = (void*)pos;
    long long child = pos * 2 + 2;
    while (child < end)
    {
        if (sub_0000000143519440(&comp, (long long*)(&((Object_1435187D0*)heap)[child]), (long long*)(&((Object_1435187D0*)heap)[(child - 1)])))
        {
            --child;
        }
        *(Object_1435187D0_1*)((Object_1435187D0*)heap + (pos)) = *(Object_1435187D0_1*)sub_0000000143518B00(&((Object_1435187D0*)heap)[child]);
        pos = child;
        child = pos * 2 + 2;
    }
    if (child == end)
    {
        *(Object_1435187D0_1*)((Object_1435187D0*)heap + (pos)) = *(Object_1435187D0_1*)sub_0000000143518B00(&((Object_1435187D0*)heap)[(child - 1)]);
        pos = child - 1;
    }
    sub_00000001435185C0((Object_1435185C0*)heap, (long long)top, pos, sub_0000000143518B00(value), *(unsigned char*)&comp);
}
