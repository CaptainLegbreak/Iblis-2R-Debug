// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_143BC7110
{
    virtual void vf0();
    virtual void vf1();
};

void* sub_0000000143BC6940(void*);   // 0x0000000143BC6940
void sub_0000000143BC71A0();   // 0x0000000143BC71A0
void* sub_0000000143BC71E0(void*, void*, void*);   // 0x0000000143BC71E0
void sub_0000000143BC7220(void*, void*);   // 0x0000000143BC7220

namespace google { namespace protobuf { void GoogleOnceInitImpl(void* once, void* closure); } }

// 0x0000000143BC7110
void google::protobuf::GoogleOnceInitImpl(void* once, void* closure)
{
    void* state = sub_0000000143BC6940(once);
    if (state == (void*)2)
    {
        return;
    }
    state = sub_0000000143BC71E0(once, 0, (void*)1);
    if (!state)
    {
        ((Interface_143BC7110*)closure)->vf1();
        sub_0000000143BC7220(once, (void*)2);
        return;
    }
    while (state == (void*)1)
    {
        sub_0000000143BC71A0();
        state = sub_0000000143BC6940(once);
    }
}
