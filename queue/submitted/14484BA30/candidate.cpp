// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14484BA30;
struct Object_14484BA30_1;
struct Object_14484BA30_1
{
    char _unk0x00[0x28];
};
struct Object_14484BA30
{
    char _unk0x00[0x28];
};

void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0
bool sub_0000000144854FC0(void*, void*);   // 0x0000000144854FC0
void* sub_0000000144855430(void*);   // 0x0000000144855430
void* sub_0000000144855700(void*);   // 0x0000000144855700
void* sub_00000001448562A0(void*, void*, void*, void*);   // 0x00000001448562A0
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x000000014484BA30
void* sub_000000014484BA30(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_14484BA30 tLocal1;
    sub_0000000144B4C650(&tLocal1, pArg4);
    for (; sub_0000000144854FC0(pArg2, pArg3); sub_0000000144855700(pArg2))
    {
        void* pLocal2 = sub_0000000144855430(pArg2);
        Object_14484BA30_1 tLocal3;
        sub_0000000143D41DC0(&tLocal1, sub_00000001448562A0(pArg5, &tLocal3, &tLocal1, pLocal2));
        sub_0000000144B4C600(&tLocal3);
    }
    sub_0000000144B4C650(pArg1, &tLocal1);
    sub_0000000144B4C600(&tLocal1);
    sub_0000000144B4C600(pArg4);
    return pArg1;
}
