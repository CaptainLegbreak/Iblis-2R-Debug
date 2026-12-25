// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024C50;
struct Object_1430ED2E0;
struct Object_1430ED2E0_1;
struct Object_1430ED2E0_2;
struct Object_1430ED2E0_3;
struct Object_1430ED2E0_3
{
    void* _unk0x00[2];
};
struct Object_1430ED2E0_2
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1430ED2E0_1
{
    Object_1430ED2E0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1430ED2E0
{
    void* _unk0x00[2];
};
struct Object_141024C50
{
    void* _unk0x00[2];
};

void* sub_0000000141023EC0(void*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(void*, void*);   // 0x0000000141025160
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x00000001430ED2E0
void sub_00000001430ED2E0(Object_1430ED2E0_1* pArg1, void** pArg2, void* pArg3)
{
    Object_1430ED2E0 tLocal1;
    Object_141024C50* pLocal2 = (Object_141024C50*)sub_0000000141023EC0(pArg3, &tLocal1, *(void**)sub_0000000142CC6010(pArg1->p00->p68));
    Object_141024C50 tLocal3;
    void* pLocal4 = sub_0000000141024C50(pLocal2, &tLocal3);
    Object_1430ED2E0_3 tLocal5;
    sub_0000000141025160(pLocal4, &tLocal5);
    void* pLocal6 = pArg1->p08;
    sub_00000001430C1AF0(pLocal6, pArg2, 9);
    void* pLocal7 = pArg1->p10;
    sub_00000001430C1AF0(pLocal7, pArg2, 1);
    void* pLocal8 = pArg1->p18;
    sub_00000001430C1AF0(pLocal8, pArg2, 1);
    void* pLocal9 = *pArg2;
    sub_0000000142EF6D80(pLocal9, 0);
}
