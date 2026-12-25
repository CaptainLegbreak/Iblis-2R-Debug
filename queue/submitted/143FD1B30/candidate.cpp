// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD1B30;
struct Object_143FD1B30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int);
};

bool sub_0000000143FCA160(void*);   // 0x0000000143FCA160

// 0x0000000143FD1B30
void sub_0000000143FD1B30(void* pArg1, Object_143FD1B30* pArg2)
{
    if (!sub_0000000143FCA160(pArg2))
        pArg2->Slot3(0);
}
