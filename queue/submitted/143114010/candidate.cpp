// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143114010;
struct Object_143114010_1;
struct Object_143114010_2;
struct Object_143114010_3;
struct Object_143114010_4;
struct Object_143114010_5;
struct Object_143114010_6;
struct Object_143114010_7;
struct Object_143114010_8;
struct Object_143114010_8
{
    void* _unk0x00[2];
};
struct Object_143114010_7
{
    void* _unk0x00[2];
};
struct Object_143114010_6
{
    void* _unk0x00[2];
};
struct Object_143114010_5
{
    void* _unk0x00[2];
};
struct Object_143114010_4
{
    void* _unk0x00[2];
};
struct Object_143114010_3
{
    void* _unk0x00[2];
};
struct Object_143114010_2
{
    void* _unk0x00[2];
};
struct Object_143114010_1
{
    void* _unk0x00[2];
};
struct Object_143114010
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000143114010
void sub_0000000143114010(Object_143114010** pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = (*pArg1)->p30;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
    void* pLocal2 = (*pArg1)->p38;
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    Object_143114010_1 tLocal3;
    void* pLocal4 = sub_0000000141023EC0(pArg3, &tLocal3, *(void**)sub_0000000142CC6010((*pArg1)->p38));
    Object_143114010_2 tLocal5;
    sub_0000000141025160(pLocal4, &tLocal5);
    Object_143114010_3 tLocal6;
    void* pLocal7 = sub_0000000142E81080(pArg3, &tLocal6, *(void**)sub_0000000142CC6010((*pArg1)->p40));
    Object_143114010_4 tLocal8;
    void* pLocal9 = sub_0000000142F9FE40(pLocal7, &tLocal8);
    Object_143114010_5 tLocal10;
    sub_0000000142E81520(pLocal9, &tLocal10);
    Object_143114010_6 tLocal11;
    void* pLocal12 = sub_00000001430BE9D0(pArg3, &tLocal11, *(void**)sub_0000000142CC6010((*pArg1)->p40));
    Object_143114010_7 tLocal13;
    void* pLocal14 = sub_00000001430BE920(pLocal12, &tLocal13);
    Object_143114010_8 tLocal15;
    sub_00000001430BEAB0(pLocal14, &tLocal15);
    void* pLocal16 = *pArg2;
    sub_0000000142EF6D80(pLocal16, 0);
}
