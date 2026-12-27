// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C0CA0;
struct Object_1435C0CA0
{
    char _unk0x00[0x28];
};

void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0
bool sub_00000001435C51B0(void*, void*, void*);   // 0x00000001435C51B0

// 0x00000001435C0CA0
void sub_00000001435C0CA0(Object_1435C0CA0* heap, long long top, long long pos, void* value, void* comp)
{
    while (pos > top)
    {
        long long parent = pos - 1 >> 1;
        if (!sub_00000001435C51B0(&comp, &heap[parent], value))
            break;
        heap[pos] = *(Object_1435C0CA0*)sub_00000001435C1EA0(&heap[parent]);
        pos = parent;
    }
    heap[pos] = *(Object_1435C0CA0*)sub_00000001435C1EA0(value);
}
