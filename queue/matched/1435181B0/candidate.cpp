// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435181B0;
struct Object_1435181B0_1;
struct Object_1435181B0_1
{
    void* _unk0x00[3];
};
struct Object_1435181B0
{
    char _unk0x00[0x18];
};

bool sub_0000000143517C50(unsigned char, void*, void*);   // 0x0000000143517C50
void* sub_0000000143518B00(void*);   // 0x0000000143518B00

// 0x00000001435181B0
void sub_00000001435181B0(Object_1435181B0* first, Object_1435181B0* last, unsigned char comp)
{
    Object_1435181B0* sorted = first;
    ++sorted;
    for (; sorted != last; ++sorted)
    {
        Object_1435181B0* hole = sorted;
        Object_1435181B0_1 tmp;
        tmp = *(Object_1435181B0_1*)sub_0000000143518B00(sorted);
        while (hole != first && sub_0000000143517C50(comp, &tmp, (char*)hole - 24))
        {
            *hole = *(Object_1435181B0*)sub_0000000143518B00((char*)hole - 24);
            --hole;
        }
        *hole = *(Object_1435181B0*)sub_0000000143518B00(&tmp);
    }
}
