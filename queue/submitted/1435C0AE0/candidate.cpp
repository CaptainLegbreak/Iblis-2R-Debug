// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
bool sub_00000001435C5F70(void*, void*, void*);   // 0x00000001435C5F70
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435C0AE0
void sub_00000001435C0AE0(int* heap, long long top, long long pos, void* value, void* comp)
{
    while (pos > top)
    {
        long long parent = pos - 1 >> 1;
        if (!sub_00000001435C5F70(comp, &heap[parent], value))
            break;
        heap[pos] = *(int*)sub_0000000140867AA0(&heap[parent]);
        pos = parent;
    }
    heap[pos] = *(int*)sub_0000000140867AA0(value);
}
