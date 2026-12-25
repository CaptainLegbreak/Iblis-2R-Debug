// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A46FB0;
struct Object_144A46FB0_1;
struct Object_144A46FB0_2;
struct Object_144A46FB0_3;
struct Object_144A46FB0_4;
struct Object_144A46FB0_4
{
    void* _unk0x00[3];
};
struct Object_144A46FB0_3
{
    void* _unk0x00[3];
};
struct Object_144A46FB0_2
{
    void* _unk0x00[3];
};
struct Object_144A46FB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144A46FB0
{
    void* _unk0x00[4];
};

void sub_0000000144A28650(int);   // 0x0000000144A28650
void* sub_0000000144A4B740(void*, void*);   // 0x0000000144A4B740
void sub_0000000144A4BEF0(void*);   // 0x0000000144A4BEF0
bool sub_0000000144A4C110(void*, void*);   // 0x0000000144A4C110
void* sub_0000000144A4C2E0(void*);   // 0x0000000144A4C2E0
void* sub_0000000144A4C350(void*);   // 0x0000000144A4C350
void* sub_0000000144A4D760(void*, void*);   // 0x0000000144A4D760
void* sub_0000000144A4DC30(void*, void*);   // 0x0000000144A4DC30

// 0x0000000144A46FB0
void sub_0000000144A46FB0(Object_144A46FB0_1* pArg1)
{
    Object_144A46FB0 tLocal1;
    sub_0000000144A4B740(&tLocal1, &pArg1->n00);
    Object_144A46FB0_2 tLocal2;
    Object_144A46FB0_3 tLocal3;
    tLocal3 = *(Object_144A46FB0_3*)sub_0000000144A4D760(&tLocal1, &tLocal2);
    Object_144A46FB0_4 tLocal4;
    for (; sub_0000000144A4C110(&tLocal3, sub_0000000144A4DC30(&tLocal1, &tLocal4)); sub_0000000144A4C350(&tLocal3))
    {
        sub_0000000144A28650(*(int*)sub_0000000144A4C2E0(&tLocal3));
    }
    sub_0000000144A4BEF0(&tLocal1);
}
