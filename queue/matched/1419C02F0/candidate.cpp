// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C02F0;
struct Object_1419C02F0_1;
struct Object_1419C02F0_2;
struct Object_1419C02F0_2
{
    void* _unk0x00[5];
};
struct Object_1419C02F0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1419C02F0
{
    void* _unk0x00[4];
};

void* sub_00000001419B2DE0(void*, void*);   // 0x00000001419B2DE0
void sub_00000001419B4B20(void*);   // 0x00000001419B4B20
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void* sub_00000001419B6420(void*, void*);   // 0x00000001419B6420
void* sub_00000001419B74E0(void*, void*);   // 0x00000001419B74E0
void* sub_00000001419C3AC0(void*, void*);   // 0x00000001419C3AC0

// 0x00000001419C02F0
void* sub_00000001419C02F0(Object_1419C02F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1419C02F0 tLocal1;
    sub_00000001419C3AC0(pArg1, &tLocal1);
    if (pArg1->p28 > nullptr)
    {
        Object_1419C02F0_2 tLocal2;
        void* pLocal3 = sub_00000001419C3AC0(pArg1, &tLocal2);
        sub_00000001419B74E0(&tLocal1, sub_00000001419B6420(pArg3, pLocal3));
        sub_00000001419B4B60(&tLocal2);
    }
    sub_00000001419B2DE0(pArg2, &tLocal1);
    sub_00000001419B4B60(&tLocal1);
    sub_00000001419B4B20(pArg3);
    return pArg2;
}
