// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A5BC0;
struct sub_0000000143537A40_Callback;
struct Object_1435A5BC0
{
    virtual void Slot0(int);
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143537A40(sub_0000000143537A40_Callback*, void*);   // 0x0000000143537A40

// 0x00000001435A5BC0
void sub_00000001435A5BC0(Object_1435A5BC0* pArg1)
{
    pArg1->Slot0(0);
    sub_0000000143537A40((sub_0000000143537A40_Callback*)sub_0000000143537330(), pArg1);
}
