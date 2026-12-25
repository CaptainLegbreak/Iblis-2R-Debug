// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1452DD1A0;
struct Object_1452DD1A0_1;
struct Object_1452DD1A0_10;
struct Object_1452DD1A0_2;
struct Object_1452DD1A0_3;
struct Object_1452DD1A0_4;
struct Object_1452DD1A0_5;
struct Object_1452DD1A0_6;
struct Object_1452DD1A0_7;
struct Object_1452DD1A0_8;
struct Object_1452DD1A0_9;
struct Object_1452E26F0_Arg3;
struct Object_1452E26F0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1452DD1A0_10
{
    void* _unk0x00[3];
};
struct Object_1452DD1A0_9
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452DD1A0_8
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1452DD1A0_7
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1452DD1A0_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452DD1A0_5
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1452DD1A0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1452DD1A0_3
{
    void* _unk0x00[3];
};
struct Object_1452DD1A0_2
{
    void* _unk0x00[3];
};
struct Object_1452DD1A0_1
{
    Object_1452DD1A0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1452DD1A0
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

bool sub_00000001452D65E0(void*, void*);   // 0x00000001452D65E0
bool sub_00000001452D6610(void*, void*);   // 0x00000001452D6610
bool sub_00000001452DBC90(void*, void*);   // 0x00000001452DBC90
void* sub_00000001452DC220(void*);   // 0x00000001452DC220
void* sub_00000001452DC270(void*);   // 0x00000001452DC270
void* sub_00000001452E2190(void*, void*);   // 0x00000001452E2190
void* sub_00000001452E26F0(void*, void*, Object_1452E26F0_Arg3);   // 0x00000001452E26F0
void* sub_00000001452E36A0(void*, void*, void*);   // 0x00000001452E36A0

// 0x00000001452DD1A0
void* sub_00000001452DD1A0(Object_1452DD1A0_1* pArg1)
{
    void* pLocal1 = &pArg1->p00->n1A8;
    Object_1452DD1A0_2 tLocal2;
    sub_00000001452E36A0(pLocal1, &tLocal2, &pArg1->n08);
    void* pLocal3 = &pArg1->p00->n1A8;
    Object_1452DD1A0_3 tLocal4;
    if (sub_00000001452DBC90(&tLocal2, sub_00000001452E2190(pLocal3, &tLocal4)))
    {
        if (sub_00000001452D65E0(&((Object_1452DD1A0_4*)sub_00000001452DC270(&tLocal2))->n28, nullptr) && sub_00000001452D6610(&((Object_1452DD1A0_5*)sub_00000001452DC220(&((Object_1452DD1A0_6*)sub_00000001452DC270(&tLocal2))->n28))->n48, nullptr))
        {
            Object_1452DD1A0_7* pLocal5 = (Object_1452DD1A0_7*)((Object_14517BF50*)(&((Object_1452DD1A0_8*)sub_00000001452DC220(&((Object_1452DD1A0_9*)sub_00000001452DC270(&tLocal2))->n28))->n48))->operator->();
            pLocal5->Slot1();
        }
        void* pLocal6 = &pArg1->p00->n1A8;
        Object_1452DD1A0_2 tLocal7;
        tLocal7 = tLocal2;
        Object_1452DD1A0_2 tLocal8;
        tLocal8 = tLocal7;
        Object_1452DD1A0_10 tLocal9;
        return sub_00000001452E26F0(pLocal6, &tLocal9, *(Object_1452E26F0_Arg3*)(&tLocal8));
    }
}
