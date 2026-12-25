// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B65FA0;
struct Object_142B65FA0_1;
struct Object_142B65FA0_2;
struct Object_142B65FA0_3;
struct Object_142B65FA0_4;
struct Object_142B65FA0_4
{
    char _unk0x00[0x91];
    unsigned char n91;                      // 0x91
};
struct Object_142B65FA0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_142B65FA0_2
{
    void* _unk0x00[3];
};
struct Object_142B65FA0_1
{
    void* _unk0x00[3];
};
struct Object_142B65FA0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000142B6EEF0(void*, void*);   // 0x0000000142B6EEF0
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B6F9E0(void*);   // 0x0000000142B6F9E0
void* sub_0000000142B6FB50(void*);   // 0x0000000142B6FB50
void* sub_0000000142B74410(void*, void*);   // 0x0000000142B74410
void* sub_0000000142B74F10(void*, void*);   // 0x0000000142B74F10

// 0x0000000142B65FA0
void sub_0000000142B65FA0(Object_142B65FA0* pArg1)
{
    void* pLocal1 = &pArg1->n48;
    Object_142B65FA0_1 tLocal2;
    sub_0000000142B74410(pLocal1, &tLocal2);
    Object_142B65FA0_2 tLocal3;
    sub_0000000142B74F10(pLocal1, &tLocal3);
    for (; sub_0000000142B6EEF0(&tLocal2, &tLocal3); sub_0000000142B6FB50(&tLocal2))
    {
        Object_142B65FA0_3* pLocal4 = (Object_142B65FA0_3*)sub_0000000142B6F9E0(&tLocal2);
        ((Object_142B65FA0_4*)sub_0000000142B6F810(&pLocal4->n28))->n91 = 1;
    }
}
