// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435185C0;
struct Object_1435185C0
{
    char _unk0x00[0x18];
};

void* sub_0000000143518B00(void*);   // 0x0000000143518B00
bool sub_0000000143519440(void*, void*, void*);   // 0x0000000143519440
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435185C0
void sub_00000001435185C0(Object_1435185C0* heap, long long top, long long pos, void* value, void* comp)
{
    while (pos > top)
    {
        long long parent = pos - 1 >> 1;
        if (!sub_0000000143519440(&comp, &heap[parent], value))
            break;
        heap[pos] = *(Object_1435185C0*)sub_0000000143518B00(&heap[parent]);
        pos = parent;
    }
    heap[pos] = *(Object_1435185C0*)sub_0000000143518B00(value);
}
