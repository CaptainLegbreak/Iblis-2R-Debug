// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498DE60;
struct Object_14498DE60_1;
struct Object_14498DE60_2;
struct Object_14498DE60_3;
struct Object_14498DE60_4;
struct Object_14498DE60_4
{
    char _unk0x00[0x28];
};
struct Object_14498DE60_3
{
    void* _unk0x00[2];
};
struct Object_14498DE60_2
{
    void* _unk0x00[2];
};
struct Object_14498DE60_1
{
    char _unk0x00[0x390];
    unsigned char n390;                     // 0x390
};
struct Object_14498DE60
{
    void* _unk0x00[3];
};

void sub_0000000143D9A3D0(void*);   // 0x0000000143D9A3D0
void* sub_000000014499D120(void*, void*);   // 0x000000014499D120
void* sub_00000001449C5950(void*, void*, void*);   // 0x00000001449C5950
void* sub_00000001449CEF60(void*, void*);   // 0x00000001449CEF60
void* sub_00000001449CEFC0(void*);   // 0x00000001449CEFC0
void sub_00000001449D3E80(void*);   // 0x00000001449D3E80
float sub_00000001449E2DD0(void*, void*);   // 0x00000001449E2DD0

// 0x000000014498DE60
void* sub_000000014498DE60(Object_14498DE60_1* pArg1, void* pArg2)
{
    Object_14498DE60 tLocal1;
    sub_00000001449CEFC0(&tLocal1);
    void* pLocal2 = &pArg1->n390;
    Object_14498DE60_2 tLocal3;
    Object_14498DE60_3 tLocal4;
    tLocal4 = *(Object_14498DE60_3*)sub_00000001449C5950(&tLocal3, pArg1, &tLocal1);
    Object_14498DE60_4 tLocal5;
    sub_000000014499D120(&tLocal5, &tLocal4);
    sub_00000001449E2DD0(pLocal2, &tLocal5);
    sub_00000001449D3E80(&tLocal5);
    sub_00000001449CEF60(pArg2, &tLocal1);
    sub_0000000143D9A3D0(&tLocal1);
    return pArg2;
}
