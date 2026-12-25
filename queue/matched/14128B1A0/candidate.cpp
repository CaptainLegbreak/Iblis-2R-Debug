// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14128B1A0)(void*);
struct Object_14128B1A0;
struct Object_14128B1A0_1;
struct Object_14128B1A0_2;
struct Object_14128B1A0_3;
struct Object_14128B1A0_3
{
    char _unk0x00[0x18];
    Fn_14128B1A0 p18;                       // 0x18
};
struct Object_14128B1A0_2
{
    void* _unk0x00[4];
};
struct Object_14128B1A0_1
{
    void* _unk0x00[3];
};
struct Object_14128B1A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

bool sub_000000014067A260(void*, void*);   // 0x000000014067A260
void* sub_000000014109A8E0(void*);   // 0x000000014109A8E0
// iblis: differs its verified types are not declared in this unit
void* sub_00000001411E0970(void*);   // 0x00000001411E0970
void* sub_0000000141242250(void*, void*);   // 0x0000000141242250
void* sub_00000001412A2C20(void*, void*);   // 0x00000001412A2C20
void* sub_00000001413FD0E0();   // 0x00000001413FD0E0

// 0x000000014128B1A0
void* sub_000000014128B1A0(Object_14128B1A0* pArg1)
{
    if (pArg1->p20)
    {
        Object_14128B1A0_1 tLocal1;
        tLocal1 = *(Object_14128B1A0_1*)sub_00000001413FD0E0();
        void* pLocal2 = pArg1->p20;
        if (sub_000000014067A260(pLocal2, &tLocal1))
            return sub_00000001411E0970(&pArg1->n00);
        else
        {
            void* pLocal3 = pArg1->p20;
            Object_14128B1A0_2 tLocal4;
            void* pLocal5 = sub_00000001412A2C20(&tLocal4, &tLocal1);
            Object_14128B1A0_3* pLocal6 = (Object_14128B1A0_3*)sub_0000000141242250(pLocal5, pLocal3);
            if (pLocal6)
                return pLocal6->p18(sub_000000014109A8E0(&pArg1->n00));
        }
    }
    return nullptr;
}
