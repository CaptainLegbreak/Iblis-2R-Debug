// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503C8B0;
struct Object_1452F5310;
struct Object_14503A950;
struct Object_14503A950_1;
struct Object_14503A950_2;
struct Object_14503A950_3;
struct Object_14503A950_4;
struct Object_14503A950_5;
struct Object_14503A950_6;
struct Object_14503A950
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
    void* _unk0x18[1];
};
struct Object_14503A950_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14503A950_2
{
    void* _unk0x00[4];
};
struct Object_14503A950_3
{
    void* _unk0x00[4];
};
struct Object_14503A950_4
{
    void* _unk0x00[4];
};
struct Object_14503A950_5
{
    void* _unk0x00[4];
};
struct Object_14503A950_6
{
    void* _unk0x00[4];
};

extern void* g_0000000149CE9C50[];   // 0x0000000149CE9C50
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_00000001452F5310(Object_1452F5310*, void*);   // 0x00000001452F5310

// 0x000000014503A950
void* sub_000000014503A950(void* pArg1, Object_14503A950_1* pArg2)
{
    Object_14503A950 tLocal1;
    sub_00000001452F5310((Object_1452F5310*)(&tLocal1), &pArg2->n00);
    Object_14503A950_2 tLocal3;
    void* pLocal2 = sub_0000000144B0BEA0(sub_000000014503C8B0(pArg1, (Object_14503C8B0*)sub_000000014503D3D0(&tLocal3, &tLocal1.n08, 0, (void*)2, 48)), 47);
    void* pLocal4 = (void*)((long long*)g_0000000149CE9C50)[tLocal1.n04];
    void* pLocal5 = sub_0000000144B0BEA0(sub_0000000145039AC0(pLocal2, pLocal4), 47);
    Object_14503A950_3 tLocal7;
    void* pLocal6 = sub_000000014503D3D0(&tLocal7, &tLocal1, 0, (void*)4, 48);
    void* pLocal8 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal5, (Object_14503C8B0*)pLocal6), 58);
    Object_14503A950_4 tLocal10;
    void* pLocal9 = sub_000000014503D3D0(&tLocal10, &tLocal1.n0C, 0, (void*)2, 48);
    void* pLocal11 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal8, (Object_14503C8B0*)pLocal9), 58);
    Object_14503A950_5 tLocal13;
    void* pLocal12 = sub_000000014503D3D0(&tLocal13, &tLocal1.n10, 0, (void*)2, 48);
    void* pLocal14 = sub_0000000144B0BEA0(sub_000000014503C8B0(pLocal11, (Object_14503C8B0*)pLocal12), 58);
    Object_14503A950_6 tLocal16;
    void* pLocal15 = sub_000000014503D3D0(&tLocal16, &tLocal1.n14, 0, (void*)2, 48);
    return sub_0000000145039AC0(sub_000000014503C8B0(pLocal14, (Object_14503C8B0*)pLocal15), (void*)" +0000");
}
