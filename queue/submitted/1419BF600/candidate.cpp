// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BF600;
struct Object_1419BF600_1;
struct Object_1419BF600_2;
struct Object_1419BF600_3;
struct Object_1419BF600_4;
struct Object_1419BF600_4
{
    void* _unk0x00[5];
};
struct Object_1419BF600_3
{
    void* _unk0x00[4];
};
struct Object_1419BF600_2
{
    void* _unk0x00[4];
};
struct Object_1419BF600_1
{
    void* _unk0x00[4];
};
struct Object_1419BF600
{
    void* _unk0x00[4];
};

void sub_00000001419B1040(void*, void*, void*);   // 0x00000001419B1040
void* sub_00000001419B2C30(void*, void*);   // 0x00000001419B2C30
void* sub_00000001419B2E10(void*, void*);   // 0x00000001419B2E10
void sub_00000001419B4B20(void*);   // 0x00000001419B4B20
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void* sub_00000001419B6490(void*, void*, void*);   // 0x00000001419B6490
void* sub_00000001419BF7D0(void*, void*, void*);   // 0x00000001419BF7D0
void* sub_00000001419C3AC0(void*, void*);   // 0x00000001419C3AC0

// 0x00000001419BF600
void* sub_00000001419BF600(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1419BF600 tLocal1;
    Object_1419BF600* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001419BF7D0(pArg1, sub_00000001419B2C30(pLocal2, pArg3), pArg4);
    Object_1419BF600_1 tLocal4;
    void* pLocal5 = sub_00000001419C3AC0(pArg1, &tLocal4);
    Object_1419BF600_2 tLocal6;
    sub_00000001419B6490(pLocal5, &tLocal6, pLocal3);
    sub_00000001419B4B60(&tLocal4);
    Object_1419BF600_3 tLocal7;
    Object_1419BF600_3* pLocal8 = &tLocal7;
    void* pLocal9 = sub_00000001419B6490(&tLocal6, pLocal8, pArg4);
    Object_1419BF600_4 tLocal10;
    Object_1419BF600_4* pLocal11 = &tLocal10;
    void* pLocal12 = sub_00000001419B2E10(pLocal11, &tLocal6);
    sub_00000001419B1040(pLocal12, pLocal9, pArg5);
    sub_00000001419B2E10(pArg2, &tLocal6);
    sub_00000001419B4B60(&tLocal6);
    sub_00000001419B4B20(pArg3);
    return pArg2;
}
