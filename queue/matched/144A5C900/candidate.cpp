// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A5C900;
struct Object_144A5C900_1;
struct Object_144A5C900_2;
struct Object_144A5C900_3;
struct Object_144A5E9D0_Arg3;
struct Object_144A5E9D0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144A5C900_3
{
    void* _unk0x00[3];
};
struct Object_144A5C900_2
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_144A5C900_1
{
    void* _unk0x00[3];
};
struct Object_144A5C900
{
    void* _unk0x00[3];
};

bool sub_0000000144A5AE40(void*, void*);   // 0x0000000144A5AE40
void* sub_0000000144A5B370(void*);   // 0x0000000144A5B370
void* sub_0000000144A5BD70(void*, int);   // 0x0000000144A5BD70
void* sub_0000000144A5E670(void*, void*);   // 0x0000000144A5E670
void* sub_0000000144A5E9D0(void*, void*, Object_144A5E9D0_Arg3);   // 0x0000000144A5E9D0
void* sub_0000000144A5F120(void*, void*, void*);   // 0x0000000144A5F120

// 0x0000000144A5C900
bool sub_0000000144A5C900(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_144A5C900 tLocal2;
    sub_0000000144A5F120(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = pArg1;
    Object_144A5C900_1 tLocal4;
    if (sub_0000000144A5AE40(&tLocal2, sub_0000000144A5E670(pLocal3, &tLocal4)))
    {
        void* pLocal5 = ((Object_144A5C900_2*)sub_0000000144A5B370(&tLocal2))->p48;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = sub_0000000144A5BD70(pLocal5, 1);
        else
            pLocal6 = nullptr;
        void* pLocal7 = pArg1;
        Object_144A5C900 tLocal8;
        tLocal8 = tLocal2;
        Object_144A5C900_3 tLocal9;
        sub_0000000144A5E9D0(pLocal7, &tLocal9, *(Object_144A5E9D0_Arg3*)(&tLocal8));
        return true;
    }
    return false;
}
