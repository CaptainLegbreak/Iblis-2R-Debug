// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144816530;
struct Object_144816530
{
    char _unk0x00[0x38];
};

bool sub_000000014481BBC0(void*, void*);   // 0x000000014481BBC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000144816530
void* sub_0000000144816530(Object_144816530* first, Object_144816530* last, void* pred)
{
    for (; first != last; ++first)
    {
        if (sub_000000014481BBC0(&pred, first))
            break;
    }
    return first;
}
