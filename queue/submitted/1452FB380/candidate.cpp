// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1452FB380;
struct Object_1452FB380_1;
struct Object_1452FB380_2;
struct Object_1452FB380_3;
struct Object_1452FF140_Arg2;
struct Object_1452FF140_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1452FB380_3
{
    void* _unk0x00[2];
};
struct Object_1452FB380_2
{
    char _unk0x00[0x28];
};
struct Object_1452FB380_1
{
    virtual bool Slot0();
};
struct Object_1452FB380
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                     // 0x120
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
void sub_00000001452FD1E0(void*, unsigned char, void*, void*, void*);   // 0x00000001452FD1E0
void* sub_00000001452FF140(void*, Object_1452FF140_Arg2);   // 0x00000001452FF140
void* sub_0000000145303480(void*, void*, void*);   // 0x0000000145303480
void* sub_0000000145304D90(void*);   // 0x0000000145304D90

// 0x00000001452FB380
void sub_00000001452FB380(Object_1452FB380* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n110;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        Object_1452FB380_1* pLocal3 = (Object_1452FB380_1*)(&tLocal2)->operator->();
        if (!pLocal3->Slot0())
        {
            if (0 != 1)
                Trap();
            sub_000000014517B5E0(&tLocal2);
            return;
        }
        void* pLocal4 = sub_0000000145304D90(&pArg1->n120);
        Object_1452FB380_2 tLocal5;
        Object_1452FB380_3 tLocal6;
        sub_00000001452FF140(&tLocal5, *(Object_1452FF140_Arg2*)sub_0000000145303480(&tLocal6, pArg1, &tLocal2));
        void* pLocal7 = sub_00000001403E5730(pArg2);
        void* pLocal8 = sub_0000000140396840(pArg2);
        sub_00000001452FD1E0(pLocal4, 2, pLocal8, pLocal7, &tLocal5);
        sub_000000014517B430(&tLocal5);
    }
    sub_000000014517B5E0(&tLocal2);
}
