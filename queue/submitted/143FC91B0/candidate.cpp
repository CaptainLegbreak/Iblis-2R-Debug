// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC91B0;
struct Object_143FC91B0_1;
struct Object_143FC91B0_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_143FC91B0
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000143F33DE0(void*);   // 0x0000000143F33DE0
void* sub_0000000143FC9CB0(void*);   // 0x0000000143FC9CB0
void* sub_0000000143FC9CE0(void*);   // 0x0000000143FC9CE0
void sub_0000000143FC9DC0(void*);   // 0x0000000143FC9DC0

// 0x0000000143FC91B0
unsigned char sub_0000000143FC91B0(Object_143FC91B0* pArg1)
{
    if (!sub_0000000143F33DE0(&pArg1->n00))
    {
        Object_143FC91B0_1* pLocal1 = (Object_143FC91B0_1*)sub_0000000143FC9CE0(sub_0000000143FC9CB0(&pArg1->n00));
        if (pLocal1)
            pLocal1->Slot1();
        sub_0000000143FC9DC0(&pArg1->n00);
        return 1;
    }
    return 0;
}
