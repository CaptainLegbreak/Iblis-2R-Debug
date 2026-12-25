// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143680690;
struct Object_143680690_1;
struct Object_143680690_2;
struct Object_143680690_2
{
    char _unk0x00[0x10];
    Object_143680690_2* p10;                // 0x10
};
struct Object_143680690_1
{
    char _unk0x00[0x10];
    Object_143680690_2* p10;                // 0x10
};
struct Object_143680690
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    Object_143680690_1* p40;                // 0x40
    char _unk0x48[0x170];
    void* p1B8;                             // 0x1B8
};

// 0x0000000143680690
void sub_0000000143680690(Object_143680690* pArg1)
{
    if (pArg1)
    {
        if (pArg1->p1B8 == (void*)0x10000001)
            pArg1->p1B8 = (void*)1;
        if (pArg1->n18 == 4)
        {
            Object_143680690_1* pLocal1 = pArg1->p40;
            if (pLocal1)
            {
                for (Object_143680690_2* pLocal2 = pLocal1->p10; pLocal2; pLocal2 = pLocal2->p10)
                {
                    sub_0000000143680690((Object_143680690*)pLocal2);
                }
            }
        }
    }
}
