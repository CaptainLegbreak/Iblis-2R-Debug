// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503C8B0;
struct Object_1452F5310;
struct Object_14503A540;
struct Object_14503A540_1;
struct Object_14503A540_2;
struct Object_14503A540_3;
struct Object_14503A540_4;
struct Object_14503A540_5;
struct Object_14503A540_6;
struct Object_14503A540
{
    int _unk0x00;
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    int _unk0x18;
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_14503A540_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14503A540_2
{
    void* _unk0x00[4];
};
struct Object_14503A540_3
{
    void* _unk0x00[4];
};
struct Object_14503A540_4
{
    void* _unk0x00[4];
};
struct Object_14503A540_5
{
    void* _unk0x00[4];
};
struct Object_14503A540_6
{
    void* _unk0x00[4];
};

extern void* g_0000000149CE9BB0[];   // 0x0000000149CE9BB0
extern void* g_0000000149CE9C50[];   // 0x0000000149CE9C50
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_00000001452F5310(Object_1452F5310*, void*);   // 0x00000001452F5310

// 0x000000014503A540
void* sub_000000014503A540(void* pArg1, Object_14503A540_1* pArg2)
{
    Object_14503A540 tLocal1;
    sub_00000001452F5310((Object_1452F5310*)(&tLocal1), &pArg2->n00);
    if ((unsigned long long)(long long)tLocal1.n1C < 8)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(size_t(date.m_dayOfWeek) < ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(DOW_SHORT)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((DOW_SHORT), &(DOW_SHORT))) + sizeof(DOW_SHORT) / sizeof((DOW_SHORT)[0])))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 306);
        sub_0000000144FEBC80();
    }
    if ((unsigned long long)(long long)(tLocal1.n04 - 1) < 12)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(size_t(date.m_month - 1) < ( 0 * sizeof(reinterpret_cast<const volatile ::Lengthof_Check::IllegalLengthofUsage *>(MOY_SHORT)) + 0 * sizeof(::Lengthof_Check::IllegalLengthofUsage::CheckType((MOY_SHORT), &(MOY_SHORT))) + sizeof(MOY_SHORT) / sizeof((MOY_SHORT)[0])))", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Time.cpp", 307);
        sub_0000000144FEBC80();
    }
    tLocal1.p28 = sub_0000000145039AC0(sub_0000000145039AC0(pArg1, (void*)((long long*)g_0000000149CE9BB0)[tLocal1.n1C]), (void*)", ");
    Object_14503A540_2 tLocal2;
    tLocal1.p20 = sub_000000014503D3D0(&tLocal2, &tLocal1.n08, 0, (void*)2, 48);
    void* pLocal3 = sub_0000000144B0BEA0(sub_000000014503C8B0(tLocal1.p28, (Object_14503C8B0*)tLocal1.p20), 32);
    tLocal1.p30 = (void*)((long long*)g_0000000149CE9C50)[tLocal1.n04 - 1];
    void* pLocal4 = sub_0000000144B0BEA0(sub_0000000145039AC0(pLocal3, tLocal1.p30), 32);
    Object_14503A540_3 tLocal6;
    void* pLocal5 = sub_000000014503D3D0(&tLocal6, &tLocal1, 0, 0, 32);
    void* pLocal7 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal4, (Object_14503C8B0*)pLocal5), 32);
    Object_14503A540_4 tLocal9;
    void* pLocal8 = sub_000000014503D3D0(&tLocal9, &tLocal1.n0C, 0, (void*)2, 48);
    void* pLocal10 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal7, (Object_14503C8B0*)pLocal8), 58);
    Object_14503A540_5 tLocal12;
    void* pLocal11 = sub_000000014503D3D0(&tLocal12, &tLocal1.n10, 0, (void*)2, 48);
    void* pLocal13 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal10, (Object_14503C8B0*)pLocal11), 58);
    Object_14503A540_6 tLocal15;
    void* pLocal14 = sub_000000014503D3D0(&tLocal15, &tLocal1.n14, 0, (void*)2, 48);
    return sub_0000000145039AC0(sub_000000014503C8B0(pLocal13, (Object_14503C8B0*)pLocal14), (void*)" GMT");
}
