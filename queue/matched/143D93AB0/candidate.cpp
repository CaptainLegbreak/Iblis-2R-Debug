// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D93AB0;
struct Object_143D93AB0
{
    virtual void Slot0(int);
    char _unk0x08[0x58];
};

// 0x0000000143D93AB0
void sub_0000000143D93AB0(Object_143D93AB0* first, Object_143D93AB0* last, unsigned char nArg3)
{
    for (; first != last; ++first)
    {
        first->Slot0(0);
    }
}
