// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498DF40;
struct Object_14498DF40_1;
struct Object_14498DF40_2;
struct Object_14498DF40_3;
struct Object_14499AD50_Arg2;
struct Object_14499AD50_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14498DF40_3
{
    void* _unk0x00[3];
};
struct Object_14498DF40_2
{
    char _unk0x00[0x28];
};
struct Object_14498DF40_1
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};
struct Object_14498DF40
{
    char _unk0x00[0x70];
};

void* sub_000000014499AD50(void*, Object_14499AD50_Arg2);   // 0x000000014499AD50
void* sub_00000001449C3440(void*, void*, void*, void*);   // 0x00000001449C3440
void* sub_00000001449CDAB0(void*, void*);   // 0x00000001449CDAB0
void* sub_00000001449CDBB0(void*);   // 0x00000001449CDBB0
void sub_00000001449D3E80(void*);   // 0x00000001449D3E80
void sub_00000001449D3F20(void*);   // 0x00000001449D3F20
float sub_00000001449E2DD0(void*, void*);   // 0x00000001449E2DD0

// 0x000000014498DF40
void* sub_000000014498DF40(Object_14498DF40_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14498DF40 tLocal1;
    sub_00000001449CDBB0(&tLocal1);
    void* pLocal2 = &pArg1->n390;
    Object_14498DF40_2 tLocal3;
    Object_14498DF40_3 tLocal4;
    sub_000000014499AD50(&tLocal3, *(Object_14499AD50_Arg2*)sub_00000001449C3440(&tLocal4, pArg1, &pArg3, &tLocal1));
    sub_00000001449E2DD0(pLocal2, &tLocal3);
    sub_00000001449D3E80(&tLocal3);
    sub_00000001449CDAB0(pArg2, &tLocal1);
    sub_00000001449D3F20(&tLocal1);
    return pArg2;
}
