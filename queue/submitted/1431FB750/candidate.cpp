// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1431FB750)(void*, void*);
struct Object_1431FB750;
struct Object_1431FB750_1;
struct Object_1431FB750_2;
struct Object_1431FB750_2
{
    char _unk0x00[0x38];
    Fn_1431FB750 p38;                       // 0x38
};
struct Object_1431FB750_1
{
    char _unk0x00[0x10];
    Object_1431FB750_2* p10;                // 0x10
};
struct Object_1431FB750
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void* sub_0000000143206A30(void*);   // 0x0000000143206A30
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001431FB750
void* sub_00000001431FB750(Object_1431FB750* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        Object_1431FB750_1* pLocal2 = (Object_1431FB750_1*)sub_0000000143206A30(pArg1);
        if (pLocal2)
        {
            Object_1431FB750_1* pLocal3 = pLocal2;
            void* pLocal4 = pArg1->p98;
            pLocal1 = pLocal3->p10->p38(pLocal3, pLocal4);
        }
    }
    return pLocal1;
}
