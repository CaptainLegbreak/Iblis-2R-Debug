// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EB680;
struct Object_1439EB680_1;
struct Object_1439EB680_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1439EB680
{
    char _unk0x00[0x4000];
    int n4000;                              // 0x4000
    char _unk0x4004[0xC];
    void* p4010;                            // 0x4010
};

void sub_00000001439EA790(void*);   // 0x00000001439EA790
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439EB680
void sub_00000001439EB680(Object_1439EB680* pArg1, Object_1439EB680_1* pArg2)
{
    sub_00000001439EA790(pArg1);
    if (pArg2)
    {
        if (pArg1->n4000 == 0)
            pArg1->n4000 = 0x10000;
        pArg1->p4010 = &pArg2->n00;
        return;
    }
    pArg1->p4010 = nullptr;
}
