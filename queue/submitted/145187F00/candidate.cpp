// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145187F00;
struct Object_145187F00_1;
struct Object_145187F00_10;
struct Object_145187F00_2;
struct Object_145187F00_3;
struct Object_145187F00_4;
struct Object_145187F00_5;
struct Object_145187F00_6;
struct Object_145187F00_7;
struct Object_145187F00_8;
struct Object_145187F00_9;
struct Object_145187F00_10
{
    char _unk0x00;
};
struct Object_145187F00_9
{
    char _unk0x00;
};
struct Object_145187F00_8
{
    char _unk0x00;
};
struct Object_145187F00_7
{
    char _unk0x00;
};
struct Object_145187F00_6
{
    char _unk0x00;
};
struct Object_145187F00_5
{
    char _unk0x00;
};
struct Object_145187F00_4
{
    char _unk0x00;
};
struct Object_145187F00_3
{
    char _unk0x00;
};
struct Object_145187F00_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_145187F00_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_145187F00
{
    void* _unk0x00[2];
};

void* sub_000000014518E3F0(void*);   // 0x000000014518E3F0
void sub_0000000145193330(void*);   // 0x0000000145193330
void* sub_0000000145194050(void*, void*);   // 0x0000000145194050
void* sub_0000000145194FE0(void*);   // 0x0000000145194FE0
void* sub_0000000145194FF0(void*);   // 0x0000000145194FF0
void* sub_0000000145195000(void*);   // 0x0000000145195000
void* sub_0000000145195010(void*);   // 0x0000000145195010
void* sub_0000000145195020(void*);   // 0x0000000145195020
void* sub_0000000145195030(void*);   // 0x0000000145195030
void* sub_0000000145195040(void*);   // 0x0000000145195040
void* sub_0000000145195050(void*);   // 0x0000000145195050
void* sub_00000001451954F0(void*);   // 0x00000001451954F0

// 0x0000000145187F00
void sub_0000000145187F00(Object_145187F00_1* pArg1)
{
    Object_145187F00 tLocal1;
    sub_0000000145194050(&pArg1->n18, sub_000000014518E3F0(&tLocal1));
    sub_0000000145193330(&tLocal1);
    Object_145187F00_2* pLocal2 = (Object_145187F00_2*)sub_00000001451954F0(&pArg1->n18);
    Object_145187F00_3 tLocal3 = {};
    pLocal2->p00 = sub_0000000145195000(&tLocal3);
    Object_145187F00_4 tLocal4 = {};
    pLocal2->p08 = sub_0000000145195050(&tLocal4);
    Object_145187F00_5 tLocal5 = {};
    pLocal2->p10 = sub_0000000145195010(&tLocal5);
    Object_145187F00_6 tLocal6 = {};
    pLocal2->p18 = sub_0000000145194FF0(&tLocal6);
    Object_145187F00_7 tLocal7 = {};
    pLocal2->p20 = sub_0000000145195030(&tLocal7);
    Object_145187F00_8 tLocal8 = {};
    pLocal2->p28 = sub_0000000145194FE0(&tLocal8);
    Object_145187F00_9 tLocal9 = {};
    pLocal2->p30 = sub_0000000145195020(&tLocal9);
    Object_145187F00_10 tLocal10 = {};
    pLocal2->p38 = sub_0000000145195040(&tLocal10);
}
