// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498DCB0;
struct Object_14498DCB0_1;
struct Object_14498DCB0_2;
struct Object_14499CA80_Arg2;
struct Object_14499CA80_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14498DCB0_2
{
    void* _unk0x00[3];
};
struct Object_14498DCB0_1
{
    char _unk0x00[0x28];
};
struct Object_14498DCB0
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};

void* sub_000000014499CA80(void*, Object_14499CA80_Arg2);   // 0x000000014499CA80
void* sub_00000001449C5450(void*, void*, void*, void*);   // 0x00000001449C5450
void sub_00000001449D3E80(void*);   // 0x00000001449D3E80
float sub_00000001449E2DD0(void*, void*);   // 0x00000001449E2DD0

// 0x000000014498DCB0
bool sub_000000014498DCB0(Object_14498DCB0* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n390;
    Object_14498DCB0_1 tLocal3;
    Object_14498DCB0_2 tLocal4;
    sub_000000014499CA80(&tLocal3, *(Object_14499CA80_Arg2*)sub_00000001449C5450(&tLocal4, pArg1, &bLocal1, pArg2));
    sub_00000001449E2DD0(pLocal2, &tLocal3);
    sub_00000001449D3E80(&tLocal3);
    return bLocal1;
}
