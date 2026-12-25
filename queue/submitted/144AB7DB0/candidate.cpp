// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB7DB0;
struct Object_144AB7DB0_1;
struct Object_144AB7DB0_2;
struct Object_144AB7DB0_3;
struct Object_144AB7DB0_4;
struct Object_144AB7DB0_5;
struct Object_144AB7DB0_6;
struct Object_144AB7DB0_7;
struct Object_144AB7DB0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AB7DB0_6
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_144AB7DB0_5
{
    void* _unk0x00[4];
};
struct Object_144AB7DB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144AB7DB0_3
{
    void* _unk0x00[3];
};
struct Object_144AB7DB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144AB7DB0_1
{
    void* _unk0x00[3];
};
struct Object_144AB7DB0
{
    void* _unk0x00[3];
};

bool sub_0000000144AB92D0(void*, void*);   // 0x0000000144AB92D0
bool sub_0000000144AB9320(void*, void*);   // 0x0000000144AB9320
void* sub_0000000144AB97F0(void*);   // 0x0000000144AB97F0
void* sub_0000000144AB9820(void*);   // 0x0000000144AB9820
void* sub_0000000144AB9850(void*);   // 0x0000000144AB9850
void* sub_0000000144ABB4E0(void*, void*);   // 0x0000000144ABB4E0
void* sub_0000000144ABB550(void*, void*);   // 0x0000000144ABB550
void* sub_0000000144ABC7A0(void*, void*, void*);   // 0x0000000144ABC7A0
void* sub_0000000144ABC900(void*, void*, void*);   // 0x0000000144ABC900

// 0x0000000144AB7DB0
unsigned char sub_0000000144AB7DB0(void* pArg1, void* pArg2, Object_144AB7DB0_4* pArg3)
{
    Object_144AB7DB0 tLocal1;
    sub_0000000144ABC900(pArg1, &tLocal1, pArg2);
    Object_144AB7DB0_1 tLocal2;
    if (sub_0000000144AB9320(&tLocal1, sub_0000000144ABB550(pArg1, &tLocal2)))
    {
        void* pLocal3 = &((Object_144AB7DB0_2*)sub_0000000144AB9820(&tLocal1))->n08;
        Object_144AB7DB0_3 tLocal4;
        sub_0000000144ABC7A0(pLocal3, &tLocal4, &pArg3->n10);
        Object_144AB7DB0_5 tLocal5;
        if (sub_0000000144AB92D0(&tLocal4, sub_0000000144ABB4E0(pLocal3, &tLocal5)))
        {
            Object_144AB7DB0_6* pLocal6 = (Object_144AB7DB0_6*)sub_0000000144AB9850(&((Object_144AB7DB0_7*)sub_0000000144AB97F0(&tLocal4))->n08);
            pLocal6->Slot1(pArg3);
            return 1;
        }
    }
    return 0;
}
