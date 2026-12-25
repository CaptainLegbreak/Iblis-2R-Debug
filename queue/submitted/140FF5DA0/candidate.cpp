// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FF5DA0;
struct Object_140FF5DA0_1;
struct Object_140FF5DA0_2;
struct Object_140FF5DA0_3;
struct Object_140FF5DA0_4;
struct Object_140FF5DA0_5;
struct Object_140FF5DA0_6;
struct Object_140FF5DA0_6
{
    void* _unk0x00[2];
};
struct Object_140FF5DA0_5
{
    void* _unk0x00[2];
};
struct Object_140FF5DA0_4
{
    void* _unk0x00[2];
};
struct Object_140FF5DA0_3
{
    void* _unk0x00[2];
};
struct Object_140FF5DA0_2
{
    void* _unk0x00[2];
};
struct Object_140FF5DA0_1
{
    void* _unk0x00[2];
};
struct Object_140FF5DA0
{
    void* _unk0x00[2];
};

void* sub_0000000140FC9E00(void*, void*);   // 0x0000000140FC9E00
void* sub_0000000140FF5A20(void*, void*);   // 0x0000000140FF5A20
void* sub_0000000140FF6F80(void*, void*);   // 0x0000000140FF6F80
void* sub_0000000140FF7470(void*, void*, void*, void*);   // 0x0000000140FF7470

// 0x0000000140FF5DA0
void* sub_0000000140FF5DA0(void* pArg1)
{
    Object_140FF5DA0 tLocal1;
    Object_140FF5DA0* pLocal2 = &tLocal1;
    Object_140FF5DA0_1 tLocal3;
    Object_140FF5DA0_2 tLocal4;
    tLocal4 = *(Object_140FF5DA0_2*)sub_0000000140FC9E00(pLocal2, sub_0000000140FF6F80(pArg1, &tLocal3));
    Object_140FF5DA0_3 tLocal5;
    Object_140FF5DA0_3* pLocal6 = &tLocal5;
    Object_140FF5DA0_4 tLocal7;
    Object_140FF5DA0_5 tLocal8;
    tLocal8 = *(Object_140FF5DA0_5*)sub_0000000140FC9E00(pLocal6, sub_0000000140FF5A20(pArg1, &tLocal7));
    Object_140FF5DA0_2 tLocal9;
    tLocal9 = tLocal4;
    Object_140FF5DA0_5 tLocal10;
    tLocal10 = tLocal8;
    Object_140FF5DA0_6 tLocal11;
    return sub_0000000140FF7470(pArg1, &tLocal11, &tLocal10, &tLocal9);
}
