// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A594D0;
struct Object_144A594D0_1;
struct Object_144A594D0_2;
struct Object_144A594D0_3;
struct Object_144A594D0_4;
struct Object_144A5EBE0_Arg3;
struct Object_144A5EBE0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144A594D0_4
{
    void* _unk0x00[3];
};
struct Object_144A594D0_3
{
    char _unk0x00[0x30];
    Object_144A594D0_2* p30;                // 0x30
};
struct Object_144A594D0_2
{
    virtual void* Slot0(int);
};
struct Object_144A594D0_1
{
    void* _unk0x00[3];
};
struct Object_144A594D0
{
    void* _unk0x00[3];
};

bool sub_0000000144854FC0(void*, void*);   // 0x0000000144854FC0
void* sub_0000000144A5B3A0(void*);   // 0x0000000144A5B3A0
void* sub_0000000144A5E750(void*, void*);   // 0x0000000144A5E750
void* sub_0000000144A5EBE0(void*, void*, Object_144A5EBE0_Arg3);   // 0x0000000144A5EBE0
void* sub_0000000144A5F3E0(void*, void*, void*);   // 0x0000000144A5F3E0

// 0x0000000144A594D0
bool sub_0000000144A594D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A594D0 tLocal2;
    sub_0000000144A5F3E0(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A594D0_1 tLocal4;
    if (sub_0000000144854FC0(&tLocal2, sub_0000000144A5E750(pLocal3, &tLocal4)))
    {
        Object_144A594D0_2* pLocal5 = ((Object_144A594D0_3*)sub_0000000144A5B3A0(&tLocal2))->p30;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
        void* pLocal7 = pArg1;
        Object_144A594D0 tLocal8;
        tLocal8 = tLocal2;
        Object_144A594D0_4 tLocal9;
        sub_0000000144A5EBE0(pLocal7, &tLocal9, *(Object_144A5EBE0_Arg3*)(&tLocal8));
        return true;
    }
    return false;
}
