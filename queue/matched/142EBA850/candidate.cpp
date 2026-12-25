// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBA850;
struct Object_142EBA850_1;
struct Object_142EBA850_2;
struct Object_142EBA850;
struct Object_142EBA850_4;
struct Object_142EBA850;
struct Object_142EBA850_6;
struct Object_142EBA850;
struct Object_142EBA850_8;
struct Object_142EBA850;
struct Object_142EBA850_10;
struct Object_142EBA850
{
    int _unk0x00[3];
};
struct Object_142EBA850_1
{
    void* _unk0x00[2];
};
struct Object_142EBA850_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    unsigned char n30;                  // 0x30
};
struct Object_142EBA850_4
{
    void* _unk0x00[2];
};
struct Object_142EBA850_6
{
    void* _unk0x00[2];
};
struct Object_142EBA850_8
{
    void* _unk0x00[2];
};
struct Object_142EBA850_10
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
    unsigned char n90;                  // 0x90
    char _unk0x91[0xB];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xB];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xB];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0xB];
};

void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void sub_0000000142EBF820(void*, void*);   // 0x0000000142EBF820

// 0x0000000142EBA850
void sub_0000000142EBA850(void* pArg1, Object_142EBA850_2* pArg2, void* pArg3)
{
    Object_142EBA850 tLocal2;
    Object_142EBA850_1 tLocal1;
    tLocal2 = *(Object_142EBA850*)sub_00000001413D58D0(&tLocal1, pArg1, &pArg2->n00);
    Object_142EBA850 tLocal4;
    Object_142EBA850_4 tLocal3;
    tLocal4 = *(Object_142EBA850*)sub_00000001413D58D0(&tLocal3, pArg1, &pArg2->n0C);
    Object_142EBA850 tLocal6;
    Object_142EBA850_6 tLocal5;
    tLocal6 = *(Object_142EBA850*)sub_00000001413D58D0(&tLocal5, pArg1, &pArg2->n18);
    Object_142EBA850_8 tLocal7;
    Object_142EBA850 tLocal8;
    tLocal8 = *(Object_142EBA850*)sub_00000001413D58D0(&tLocal7, pArg1, &pArg2->n24);
    Object_142EBA850_10 tLocal9;
    *(Object_142EBA850*)(&tLocal9) = tLocal2;
    *(Object_142EBA850*)(&tLocal9.n0C) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9);
    *(Object_142EBA850*)(&tLocal9.n18) = tLocal4;
    *(Object_142EBA850*)(&tLocal9.n24) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.n18);
    *(Object_142EBA850*)(&tLocal9.n30) = tLocal4;
    *(Object_142EBA850*)(&tLocal9.n3C) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.n30);
    *(Object_142EBA850*)(&tLocal9.n48) = tLocal6;
    *(Object_142EBA850*)(&tLocal9.n54) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.n48);
    *(Object_142EBA850*)(&tLocal9.n60) = tLocal6;
    *(Object_142EBA850*)(&tLocal9.n6C) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.n60);
    *(Object_142EBA850*)(&tLocal9.n78) = tLocal8;
    *(Object_142EBA850*)(&tLocal9.n84) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.n78);
    *(Object_142EBA850*)(&tLocal9.n90) = tLocal8;
    *(Object_142EBA850*)(&tLocal9.n9C) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.n90);
    *(Object_142EBA850*)(&tLocal9.nA8) = tLocal2;
    *(Object_142EBA850*)(&tLocal9.nB4) = *(Object_142EBA850*)(&pArg2->n30);
    sub_0000000142EBF820(pArg3, &tLocal9.nA8);
}
