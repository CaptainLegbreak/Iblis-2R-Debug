// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143684EB0;
struct Object_143684EB0_1;
struct Object_143684EB0_2;
struct Object_143684EB0_3;
struct Object_143684EB0_3
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
};
struct Object_143684EB0_2
{
    char _unk0x00[0x18];
    Object_143684EB0_3* p18;                // 0x18
};
struct Object_143684EB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143684EB0
{
    void* _unk0x00[3];
};

void sub_00000001436A9260(void*, void*);   // 0x00000001436A9260
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001436A92A0(void*);   // 0x00000001436A92A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143684EB0
void* sub_0000000143684EB0(Object_143684EB0_1* pArg1)
{
    Object_143684EB0 tLocal1;
    sub_00000001436A9260(&pArg1->n00, &tLocal1);
    Object_143684EB0_2* pLocal2 = (Object_143684EB0_2*)sub_00000001436A92A0(&tLocal1);
    while (pLocal2)
    {
        Object_143684EB0_3* pLocal3 = pLocal2->p18;
        void** pLocal4 = pLocal3->p10;
        if (pLocal4)
            return *pLocal4;
        pLocal2 = (Object_143684EB0_2*)sub_00000001436A92A0(&tLocal1);
    }
    return nullptr;
}
