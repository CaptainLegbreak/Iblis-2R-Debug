// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB7EF0;
struct Object_144AB7EF0_1;
struct Object_144AB7EF0_2;
struct Object_144AB7EF0_3;
struct Object_144ABC430_Arg3;
struct Object_144ABC430_Arg3
{
    char _unk0x00[0x18];
};
struct Object_144AB7EF0_3
{
    void* _unk0x00[3];
};
struct Object_144AB7EF0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AB7EF0_1
{
    void* _unk0x00[3];
};
struct Object_144AB7EF0
{
    void* _unk0x00[3];
};

bool sub_0000000144AB9320(void*, void*);   // 0x0000000144AB9320
void* sub_0000000144AB9820(void*);   // 0x0000000144AB9820
bool sub_0000000144ABB430(void*);   // 0x0000000144ABB430
void* sub_0000000144ABB550(void*, void*);   // 0x0000000144ABB550
void* sub_0000000144ABC170(void*, void*);   // 0x0000000144ABC170
void* sub_0000000144ABC430(void*, void*, Object_144ABC430_Arg3);   // 0x0000000144ABC430
void* sub_0000000144ABC900(void*, void*, void*);   // 0x0000000144ABC900

// 0x0000000144AB7EF0
void* sub_0000000144AB7EF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144AB7EF0 tLocal1;
    sub_0000000144ABC900(pArg1, &tLocal1, pArg2);
    Object_144AB7EF0_1 tLocal2;
    if (sub_0000000144AB9320(&tLocal1, sub_0000000144ABB550(pArg1, &tLocal2)))
    {
        void* pLocal3 = &((Object_144AB7EF0_2*)sub_0000000144AB9820(&tLocal1))->n08;
        sub_0000000144ABC170(pLocal3, &pArg3);
        if (sub_0000000144ABB430(pLocal3))
        {
            Object_144AB7EF0 tLocal4;
            tLocal4 = tLocal1;
            Object_144AB7EF0_3 tLocal5;
            return sub_0000000144ABC430(pArg1, &tLocal5, *(Object_144ABC430_Arg3*)(&tLocal4));
        }
    }
}
