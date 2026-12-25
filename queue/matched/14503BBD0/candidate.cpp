// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503C8B0;
struct Object_1452F5310;
struct Object_14503BBD0;
struct Object_14503BBD0_1;
struct Object_14503BBD0_2;
struct Object_14503BBD0_3;
struct Object_14503BBD0_4;
struct Object_14503BBD0_5;
struct Object_14503BBD0_6;
struct Object_14503BBD0_7;
struct Object_14503BBD0
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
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
    void* _unk0x18[1];
};
struct Object_14503BBD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14503BBD0_2
{
    void* _unk0x00[4];
};
struct Object_14503BBD0_3
{
    void* _unk0x00[4];
};
struct Object_14503BBD0_4
{
    void* _unk0x00[4];
};
struct Object_14503BBD0_5
{
    void* _unk0x00[4];
};
struct Object_14503BBD0_6
{
    void* _unk0x00[4];
};
struct Object_14503BBD0_7
{
    void* _unk0x00[4];
};

void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_00000001452F5310(Object_1452F5310*, void*);   // 0x00000001452F5310

// 0x000000014503BBD0
void* sub_000000014503BBD0(void* pArg1, Object_14503BBD0_1* pArg2)
{
    Object_14503BBD0 tLocal1;
    sub_00000001452F5310((Object_1452F5310*)(&tLocal1), &pArg2->n00);
    Object_14503BBD0_2 tLocal3;
    void* pLocal2 = sub_0000000144B0BEA0(sub_000000014503C8B0(pArg1, (Object_14503C8B0*)sub_000000014503D3D0(&tLocal3, &tLocal1, 0, 0, 32)), 45);
    Object_14503BBD0_3 tLocal5;
    void* pLocal4 = sub_000000014503D3D0(&tLocal5, &tLocal1.n04, 0, (void*)2, 48);
    void* pLocal6 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal2, (Object_14503C8B0*)pLocal4), 45);
    Object_14503BBD0_4 tLocal8;
    void* pLocal7 = sub_000000014503D3D0(&tLocal8, &tLocal1.n08, 0, (void*)2, 48);
    void* pLocal9 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal6, (Object_14503C8B0*)pLocal7), 84);
    Object_14503BBD0_5 tLocal11;
    void* pLocal10 = sub_000000014503D3D0(&tLocal11, &tLocal1.n0C, 0, (void*)2, 48);
    void* pLocal12 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal9, (Object_14503C8B0*)pLocal10), 58);
    Object_14503BBD0_6 tLocal14;
    void* pLocal13 = sub_000000014503D3D0(&tLocal14, &tLocal1.n10, 0, (void*)2, 48);
    void* pLocal15 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal12, (Object_14503C8B0*)pLocal13), 58);
    Object_14503BBD0_7 tLocal17;
    void* pLocal16 = sub_000000014503D3D0(&tLocal17, &tLocal1.n14, 0, (void*)2, 48);
    return sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal15, (Object_14503C8B0*)pLocal16), 90);
}
