// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FA870;
struct Object_1436FA870
{
    char _unk0x00[0x18];
};

bool sub_00000001436F93F0(void*, void*, void*);   // 0x00000001436F93F0

// 0x00000001436FA870
void* sub_00000001436FA870(Object_1436FA870* first, Object_1436FA870* last, unsigned char pred)
{
    if (first == last)
        return last;
    Object_1436FA870* next = first;
    ++next;
    for (; next != last; ++first, ++next)
    {
        if (sub_00000001436F93F0(&pred, first, next))
            return first;
    }
    return last;
}
