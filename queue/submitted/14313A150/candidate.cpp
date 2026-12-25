// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14313A150;
struct Object_14313A150_1;
struct Object_14313A150_2;
struct Object_14313A150_3;
struct Object_14313A150_4;
struct Object_14313A150_5;
struct Object_14313A150_6;
struct Object_14313A150_6
{
    void* _unk0x00[3];
};
struct Object_14313A150_5
{
    void* _unk0x00[2];
};
struct Object_14313A150_4
{
    void* _unk0x00[2];
};
struct Object_14313A150_3
{
    void* _unk0x00[2];
};
struct Object_14313A150_2
{
    void* _unk0x00[2];
};
struct Object_14313A150_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_14313A150
{
    void* _unk0x00[2];
};

void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E81080(void*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE9D0(void*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void* sub_00000001430F5E10(void*, void*, unsigned char);   // 0x00000001430F5E10

// 0x000000014313A150
void sub_000000014313A150(Object_14313A150_1** pArg1, void** pArg2, void* pArg3)
{
    Object_14313A150 tLocal1;
    void* pLocal2 = sub_0000000142E81080(pArg3, &tLocal1, *(void**)sub_0000000142CC6010((*pArg1)->p38));
    Object_14313A150_2 tLocal3;
    void* pLocal4 = sub_0000000142F9FE40(pLocal2, &tLocal3);
    Object_14313A150_3 tLocal5;
    sub_0000000142E81520(pLocal4, &tLocal5);
    Object_14313A150_4 tLocal6;
    void* pLocal7 = sub_00000001430BE9D0(pArg3, &tLocal6, *(void**)sub_0000000142CC6010((*pArg1)->p38));
    Object_14313A150_5 tLocal8;
    void* pLocal9 = sub_00000001430F5E10(pLocal7, &tLocal8, 0);
    Object_14313A150_6 tLocal10;
    sub_00000001430BEAB0(pLocal9, &tLocal10);
    void* pLocal11 = *pArg2;
    sub_0000000142EF6D80(pLocal11, 2);
}
