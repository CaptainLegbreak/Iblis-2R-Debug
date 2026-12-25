// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FBEA0;
struct Object_1414FBEA0_1;
struct Object_1414FBEA0_1
{
    void* _unk0x00[3];
};
struct Object_1414FBEA0
{
    char _unk0x00[0x190];
};

void* sub_00000001410F1270(void*);   // 0x00000001410F1270
void sub_00000001414F8F60(void*, void*);   // 0x00000001414F8F60
void* sub_00000001414FB7A0(void*);   // 0x00000001414FB7A0
void* sub_0000000141528300(void*, void*, void*);   // 0x0000000141528300
void sub_000000014152C0A0(void*);   // 0x000000014152C0A0
void* sub_0000000141535A60(void*);   // 0x0000000141535A60

// 0x00000001414FBEA0
void* sub_00000001414FBEA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414FBEA0* pLocal1 = (Object_1414FBEA0*)sub_00000001414FB7A0(&pArg1);
    Object_1414FBEA0* pLocal2 = (Object_1414FBEA0*)sub_00000001414FB7A0(&pArg2);
    Object_1414FBEA0_1 tLocal3;
    sub_0000000141528300(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001414F8F60(&tLocal3, sub_00000001410F1270(pLocal1));
    }
    void* pLocal4 = sub_0000000141535A60(&tLocal3);
    sub_000000014152C0A0(&tLocal3);
    return pLocal4;
}
