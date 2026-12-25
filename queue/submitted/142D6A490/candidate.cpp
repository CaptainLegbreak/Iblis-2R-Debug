// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6A360;
struct Object_142D6A360_Arg3;
struct Object_142D6A490;
struct Object_142D6A360_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142D6A490
{
    void* _unk0x00[2];
};

void* sub_0000000142D66A90(void*, void*, void*);   // 0x0000000142D66A90
void* sub_0000000142D6A360(Object_142D6A360*, int, Object_142D6A360_Arg3);   // 0x0000000142D6A360
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000142D6FA30(void*);   // 0x0000000142D6FA30
void* sub_0000000142D705F0(void*);   // 0x0000000142D705F0

// 0x0000000142D6A490
void* sub_0000000142D6A490(Object_142D6A360* pArg1, int nArg2, void* pArg3)
{
    Object_142D6A490 tLocal1;
    Object_142D6A490* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000142D6FA30(pArg3);
    void* pLocal4 = sub_0000000142D705F0(pArg3);
    return sub_0000000142D6A360(pArg1, nArg2, *(Object_142D6A360_Arg3*)sub_0000000142D66A90(pLocal2, pLocal3, pLocal4));
}
