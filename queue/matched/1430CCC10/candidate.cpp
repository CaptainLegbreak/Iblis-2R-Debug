// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430CCC10;
struct Object_1430CCC10_1;
struct Object_1430CCC10_2;
struct Object_1430CCC10_3;
struct Object_1430CCC10_4;
struct sub_0000000142EF6520_Object;
struct Object_1430CCC10_4
{
    char _unk0x00[0x10];
};
struct Object_1430CCC10_3
{
    char _unk0x00[0x10];
};
struct Object_1430CCC10_2
{
    char _unk0x00[0x10];
};
struct Object_1430CCC10_1
{
    char _unk0x00[0x10];
};
struct Object_1430CCC10
{
    char _unk0x00[0x1F0];
};

float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(void*, void*, void*);   // 0x0000000142CC1790
void sub_0000000142EF64C0(void*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520

// 0x00000001430CCC10
void sub_00000001430CCC10(sub_0000000142EF6520_Object* pArg1, void* pArg2, Object_1430CCC10_2* pArg3)
{
    Object_1430CCC10 tLocal1;
    sub_000000014101D2E0(&tLocal1);
    Object_1430CCC10_1 tLocal2;
    void* pLocal3 = sub_0000000141023EC0(&tLocal1, &tLocal2, pArg2);
    Object_1430CCC10_2 tLocal4;
    tLocal4 = *pArg3;
    Object_1430CCC10_2 tLocal5;
    tLocal5 = tLocal4;
    Object_1430CCC10_3 tLocal6;
    void* pLocal7 = sub_0000000142CC1790(pLocal3, &tLocal6, &tLocal5);
    Object_1430CCC10_4 tLocal8;
    sub_0000000141025160(pLocal7, &tLocal8);
    sub_0000000142EF64C0(pArg1, &tLocal1);
    sub_0000000142EF6520(pArg1);
}
