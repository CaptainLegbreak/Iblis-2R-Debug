// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBA5A0;
struct Object_142EBA5A0_1;
struct Object_142EBA5A0_2;
struct Object_142EBA5A0;
struct Object_142EBA5A0_4;
struct Object_142EBA5A0;
struct Object_142EBA5A0_6;
struct Object_142EBA5A0;
struct Object_142EBA5A0_8;
struct Object_142EBA5A0
{
    int _unk0x00[3];
};
struct Object_142EBA5A0_1
{
    void* _unk0x00[2];
};
struct Object_142EBA5A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
};
struct Object_142EBA5A0_4
{
    void* _unk0x00[2];
};
struct Object_142EBA5A0_6
{
    void* _unk0x00[2];
};
struct Object_142EBA5A0_8
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xB];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xB];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0xB];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xB];
    unsigned char n84;                  // 0x84
    char _unk0x85[0xB];
};

void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void sub_0000000142EBF820(void*, void*);   // 0x0000000142EBF820

// 0x0000000142EBA5A0
void sub_0000000142EBA5A0(void* pArg1, Object_142EBA5A0_2* pArg2, void* pArg3)
{
    Object_142EBA5A0 tLocal2;
    Object_142EBA5A0_1 tLocal1;
    tLocal2 = *(Object_142EBA5A0*)sub_00000001413D58D0(&tLocal1, pArg1, &pArg2->n00);
    Object_142EBA5A0 tLocal4;
    Object_142EBA5A0_4 tLocal3;
    tLocal4 = *(Object_142EBA5A0*)sub_00000001413D58D0(&tLocal3, pArg1, &pArg2->n0C);
    Object_142EBA5A0 tLocal6;
    Object_142EBA5A0_6 tLocal5;
    tLocal6 = *(Object_142EBA5A0*)sub_00000001413D58D0(&tLocal5, pArg1, &pArg2->n18);
    Object_142EBA5A0_8 tLocal7;
    *(Object_142EBA5A0*)(&tLocal7) = tLocal2;
    *(Object_142EBA5A0*)(&tLocal7.n0C) = *(Object_142EBA5A0*)(&pArg2->n24);
    sub_0000000142EBF820(pArg3, &tLocal7);
    *(Object_142EBA5A0*)(&tLocal7.n18) = tLocal4;
    *(Object_142EBA5A0*)(&tLocal7.n24) = *(Object_142EBA5A0*)(&pArg2->n24);
    sub_0000000142EBF820(pArg3, &tLocal7.n18);
    *(Object_142EBA5A0*)(&tLocal7.n30) = tLocal2;
    *(Object_142EBA5A0*)(&tLocal7.n3C) = *(Object_142EBA5A0*)(&pArg2->n24);
    sub_0000000142EBF820(pArg3, &tLocal7.n30);
    *(Object_142EBA5A0*)(&tLocal7.n48) = tLocal6;
    *(Object_142EBA5A0*)(&tLocal7.n54) = *(Object_142EBA5A0*)(&pArg2->n24);
    sub_0000000142EBF820(pArg3, &tLocal7.n48);
    *(Object_142EBA5A0*)(&tLocal7.n60) = tLocal4;
    *(Object_142EBA5A0*)(&tLocal7.n6C) = *(Object_142EBA5A0*)(&pArg2->n24);
    sub_0000000142EBF820(pArg3, &tLocal7.n60);
    *(Object_142EBA5A0*)(&tLocal7.n78) = tLocal6;
    *(Object_142EBA5A0*)(&tLocal7.n84) = *(Object_142EBA5A0*)(&pArg2->n24);
    sub_0000000142EBF820(pArg3, &tLocal7.n78);
}
