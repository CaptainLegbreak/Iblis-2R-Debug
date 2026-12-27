// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F0A40;
struct Object_1436F0A40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

void ISetCursorPos(void*);   // 0x00000001436F27D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001436F0A40
void sub_00000001436F0A40(void* pArg1)
{
    Object_1436F0A40 tLocal1;
    tLocal1.n00 = (int)*(float*)&pArg1;
    tLocal1.n04 = (int)*(float*)((char*)&pArg1 + 4);
    ISetCursorPos(&tLocal1);
}
