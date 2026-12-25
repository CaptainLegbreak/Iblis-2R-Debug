// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF7830;
struct Object_142BF7830_1;
struct Object_142BF7830_1
{
    void* _unk0x00[3];
};
struct Object_142BF7830
{
    char _unk0x00[0x8C];
};

void* sub_00000001410F1200(void*);   // 0x00000001410F1200
void sub_0000000142BEC3D0(void*, void*);   // 0x0000000142BEC3D0
void* sub_0000000142BF3920(void*);   // 0x0000000142BF3920
void* sub_0000000142C7F9B0(void*, void*, void*);   // 0x0000000142C7F9B0
void sub_0000000142C9ABF0(void*);   // 0x0000000142C9ABF0
void* sub_0000000142CD0610(void*);   // 0x0000000142CD0610

// 0x0000000142BF7830
void* sub_0000000142BF7830(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF7830* pLocal1 = (Object_142BF7830*)sub_0000000142BF3920(&pArg1);
    Object_142BF7830* pLocal2 = (Object_142BF7830*)sub_0000000142BF3920(&pArg2);
    Object_142BF7830_1 tLocal3;
    sub_0000000142C7F9B0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BEC3D0(&tLocal3, sub_00000001410F1200(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0610(&tLocal3);
    sub_0000000142C9ABF0(&tLocal3);
    return pLocal4;
}
