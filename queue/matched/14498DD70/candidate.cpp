// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498DD70;
struct Object_14498DD70_1;
struct Object_14498DD70_2;
struct Object_14498DD70_3;
struct Object_14499E950_Arg2;
struct Object_14499E950_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14498DD70_3
{
    void* _unk0x00[3];
};
struct Object_14498DD70_2
{
    char _unk0x00[0x28];
};
struct Object_14498DD70_1
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};
struct Object_14498DD70
{
    char _unk0x00[0x60];
};

void* sub_000000014499E950(void*, Object_14499E950_Arg2);   // 0x000000014499E950
void* sub_00000001449C6FC0(void*, void*, void*, void*);   // 0x00000001449C6FC0
void* sub_00000001449CD990(void*, void*);   // 0x00000001449CD990
void* sub_00000001449CDA90(void*);   // 0x00000001449CDA90
void sub_00000001449D3E80(void*);   // 0x00000001449D3E80
void sub_00000001449D3F00(void*);   // 0x00000001449D3F00
float sub_00000001449E2DD0(void*, void*);   // 0x00000001449E2DD0

// 0x000000014498DD70
void* sub_000000014498DD70(Object_14498DD70_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14498DD70 tLocal1;
    sub_00000001449CDA90(&tLocal1);
    void* pLocal2 = &pArg1->n390;
    Object_14498DD70_2 tLocal3;
    Object_14498DD70_3 tLocal4;
    sub_000000014499E950(&tLocal3, *(Object_14499E950_Arg2*)sub_00000001449C6FC0(&tLocal4, pArg1, pArg3, &tLocal1));
    sub_00000001449E2DD0(pLocal2, &tLocal3);
    sub_00000001449D3E80(&tLocal3);
    sub_00000001449CD990(pArg2, &tLocal1);
    sub_00000001449D3F00(&tLocal1);
    return pArg2;
}
