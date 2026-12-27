// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143646F60)(void*, void*);

void* sub_0000000143647310(void*);   // 0x0000000143647310

// 0x0000000143646F60
void sub_0000000143646F60(void** heap, long long top, long long pos, void** value, Fn_143646F60 comp)
{
    while (pos > top)
    {
        long long parent = pos - 1 >> 1;
        if (!comp(heap[parent], *value))
            break;
        heap[pos] = *(void**)sub_0000000143647310(&heap[parent]);
        pos = parent;
    }
    heap[pos] = *(void**)sub_0000000143647310(value);
}
