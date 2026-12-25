// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14122D130;
struct Object_14122D130_1;
struct Object_14122D130_2;
struct Object_14122D130_3;
struct Object_14122D130_3
{
    void* _unk0x00[3];
};
struct Object_14122D130_2
{
    void* _unk0x00[7];
};
struct Object_14122D130_1
{
    void* _unk0x00[7];
};
struct Object_14122D130
{
    void* _unk0x00[4];
};

void sub_00000001411E6F20(void*, void*);   // 0x00000001411E6F20
bool sub_00000001412D4040(void*, void*);   // 0x00000001412D4040
void* sub_0000000141385390(void*, void*);   // 0x0000000141385390
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141386BC0(void*);   // 0x0000000141386BC0
void* sub_00000001413D7390(void*, void*);   // 0x00000001413D7390
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001413E2B30(void*, void*);   // 0x00000001413E2B30
void* sub_00000001413E42E0(void*, void*);   // 0x00000001413E42E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014122D130
void sub_000000014122D130(void* pArg1, void* pArg2)
{
    Object_14122D130 tLocal1;
    sub_00000001413E2B30(pArg1, &tLocal1);
    Object_14122D130* pLocal2 = &tLocal1;
    Object_14122D130_1 tLocal3;
    sub_00000001413D7390(pLocal2, &tLocal3);
    Object_14122D130_2 tLocal4;
    sub_00000001413E42E0(pLocal2, &tLocal4);
    for (; sub_00000001412D4040(&tLocal3, &tLocal4); sub_0000000141386BC0(&tLocal3))
    {
        Object_14122D130_3 tLocal5;
        sub_0000000141385390(&tLocal3, &tLocal5);
        sub_00000001411E6F20(pArg2, &tLocal5);
    }
}
