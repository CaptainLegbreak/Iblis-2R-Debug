// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141975630;
struct Object_141976370;
struct Object_141976370
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141975630(Object_141975630*);   // 0x0000000141975630

// 0x0000000141976370
void* sub_0000000141976370(Object_141976370* pArg1)
{
    void* pLocal1 = pArg1->Slot1(72, 8);
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1);
    return sub_0000000141975630((Object_141975630*)pLocal2);
}
