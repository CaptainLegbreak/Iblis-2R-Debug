// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5C7A0;
struct Object_144A5C7A0_1;
struct Object_144A5C7A0_2;
struct Object_144A5C7A0_3;
struct Object_144A5E7C0_Arg3;
struct Object_144A5E7C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144A5C7A0_3
{
    void* _unk0x00[3];
};
struct Object_144A5C7A0_2
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_144A5C7A0_1
{
    void* _unk0x00[3];
};
struct Object_144A5C7A0
{
    void* _unk0x00[3];
};

bool sub_0000000144A5ADF0(void*, void*);   // 0x0000000144A5ADF0
void* sub_0000000144A5B340(void*);   // 0x0000000144A5B340
void* sub_0000000144A5BD70(void*, int);   // 0x0000000144A5BD70
void* sub_0000000144A5E590(void*, void*);   // 0x0000000144A5E590
void* sub_0000000144A5E7C0(void*, void*, Object_144A5E7C0_Arg3);   // 0x0000000144A5E7C0
void* sub_0000000144A5EE60(void*, void*, void*);   // 0x0000000144A5EE60

// 0x0000000144A5C7A0
bool sub_0000000144A5C7A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A5C7A0 tLocal2;
    sub_0000000144A5EE60(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A5C7A0_1 tLocal4;
    if (sub_0000000144A5ADF0(&tLocal2, sub_0000000144A5E590(pLocal3, &tLocal4)))
    {
        void* pLocal5 = ((Object_144A5C7A0_2*)sub_0000000144A5B340(&tLocal2))->p40;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_0000000144A5BD70(pLocal5, 1);
        else
            pLocal6 = nullptr;
        void* pLocal7 = pArg1;
        Object_144A5C7A0 tLocal8;
        tLocal8 = tLocal2;
        Object_144A5C7A0_3 tLocal9;
        sub_0000000144A5E7C0(pLocal7, &tLocal9, *(Object_144A5E7C0_Arg3*)(&tLocal8));
        return true;
    }
    return false;
}
