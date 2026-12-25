// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14503C8B0;
struct Object_1452F5310;
struct Object_14503A230;
struct Object_14503A230_1;
struct Object_14503A230_2;
struct Object_14503A230_3;
struct Object_14503A230_4;
struct Object_14503A230_5;
struct Object_14503A230_6;
struct Object_14503A230_7;
struct Object_14503A230_8;
struct Object_14503A230
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_14503A230_1
{
    Object_14503A230_1() = default; Object_14503A230_1(int);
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
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_14503A230_2
{
    void* _unk0x00[4];
};
struct Object_14503A230_3
{
    void* _unk0x00[4];
};
struct Object_14503A230_4
{
    void* _unk0x00[4];
};
struct Object_14503A230_5
{
    void* _unk0x00[4];
};
struct Object_14503A230_6
{
    void* _unk0x00[4];
};
struct Object_14503A230_7
{
    void* _unk0x00[4];
};
struct Object_14503A230_8
{
    void* _unk0x00[4];
};

void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_000000014503C8B0(void*, Object_14503C8B0*);   // 0x000000014503C8B0
void* sub_000000014503D3D0(void*, void*, int, void*, unsigned char);   // 0x000000014503D3D0
void* sub_00000001452F5310(Object_1452F5310*, void*);   // 0x00000001452F5310
void sub_00000001452F59E0(void*);   // 0x00000001452F59E0

// 0x000000014503A230
void* sub_000000014503A230(void* pArg1, Object_14503A230* pArg2)
{
    void* pLocal1 = pArg2->p00;
    if (pArg2->n08 & 16)
    {
        sub_00000001452F59E0(&pLocal1);
    }
    Object_14503A230_1 tLocal2;
    sub_00000001452F5310((Object_1452F5310*)(&tLocal2), &pLocal1);
    if ((unsigned int)(pArg2->n08 & 7) >= 1)
    {
        Object_14503A230_2 tLocal3;
        sub_000000014503C8B0(pArg1, (Object_14503C8B0*)sub_000000014503D3D0(&tLocal3, &tLocal2, 0, 0, 32));
    }
    if ((unsigned int)(pArg2->n08 & 7) >= 2)
    {
        void* pLocal4 = sub_0000000144B0BEA0(pArg1, 45);
        Object_14503A230_3 tLocal6;
        void* pLocal5 = sub_000000014503D3D0(&tLocal6, &tLocal2.n04, 0, (void*)2, 48);
        sub_000000014503C8B0(pLocal4, (Object_14503C8B0*)pLocal5);
    }
    if ((unsigned int)(pArg2->n08 & 7) >= 3)
    {
        void* pLocal7 = sub_0000000144B0BEA0(pArg1, 45);
        Object_14503A230_4 tLocal9;
        void* pLocal8 = sub_000000014503D3D0(&tLocal9, &tLocal2.n08, 0, (void*)2, 48);
        sub_000000014503C8B0(pLocal7, (Object_14503C8B0*)pLocal8);
    }
    if ((unsigned int)(pArg2->n08 & 7) >= 4)
    {
        void* pLocal10 = sub_0000000144B0BEA0(pArg1, 32);
        Object_14503A230_5 tLocal12;
        void* pLocal11 = sub_000000014503D3D0(&tLocal12, &tLocal2.n0C, 0, (void*)2, 48);
        sub_000000014503C8B0(pLocal10, (Object_14503C8B0*)pLocal11);
    }
    if ((unsigned int)(pArg2->n08 & 7) >= 5)
    {
        void* pLocal13 = sub_0000000144B0BEA0(pArg1, 58);
        Object_14503A230_6 tLocal15;
        void* pLocal14 = sub_000000014503D3D0(&tLocal15, &tLocal2.n10, 0, (void*)2, 48);
        sub_000000014503C8B0(pLocal13, (Object_14503C8B0*)pLocal14);
    }
    if ((unsigned int)(pArg2->n08 & 7) >= 6)
    {
        void* pLocal16 = sub_0000000144B0BEA0(pArg1, 58);
        Object_14503A230_7 tLocal18;
        void* pLocal17 = sub_000000014503D3D0(&tLocal18, &tLocal2.n14, 0, (void*)2, 48);
        sub_000000014503C8B0(pLocal16, (Object_14503C8B0*)pLocal17);
    }
    if ((unsigned int)(pArg2->n08 & 7) >= 7)
    {
        void* pLocal19 = sub_0000000144B0BEA0(pArg1, 46);
        int nLocal20 = tLocal2.n18 / 1000;
        Object_14503A230_8 tLocal22;
        void* pLocal21 = sub_000000014503D3D0(&tLocal22, &nLocal20, 0, (void*)3, 48);
        sub_000000014503C8B0(pLocal19, (Object_14503C8B0*)pLocal21);
    }
    return pArg1;
}
