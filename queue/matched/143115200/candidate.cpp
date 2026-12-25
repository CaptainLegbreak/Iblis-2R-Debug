// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C0550_Arg11;
struct Object_143115200;
struct Object_143115200_1;
struct Object_143115200_2;
struct Object_143115200_3;
struct Object_143115200_4;
struct Object_143115200_5;
struct Object_143115200_6;
struct Object_1430C0550_Arg11
{
    char _unk0x00[0x10];
};
struct Object_143115200_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143115200_5
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};
struct Object_143115200_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143115200_3
{
    void* _unk0x00[5];
};
struct Object_143115200_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    Object_143115200_5* p38;                // 0x38
};
struct Object_143115200_1
{
    char _unk0x00[0x10];
};
struct Object_143115200
{
    unsigned char n00;                      // 0x00
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1430C0550_Arg11, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs its verified types are not declared in this unit
void* sub_0000000143108660(void*);   // 0x0000000143108660
void* sub_0000000143115CB0(void*, unsigned char);   // 0x0000000143115CB0

// 0x0000000143115200
void sub_0000000143115200(Object_143115200_2* pArg1, Object_143115200_6* pArg2)
{
    Object_143115200 tLocal1 = {};
    Object_143115200_1 tLocal2 = {};
    void* pLocal3 = sub_0000000143108660(&pArg1->n28);
    Object_143115200_3 tLocal4;
    Object_143115200_3* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000143115CB0(pLocal5, tLocal1.n00);
    unsigned char nLocal7 = pArg1->n08;
    int nLocal8 = sub_0000000141023070(1, 4);
    Object_143115200_4 tLocal9;
    tLocal9.n00 = pArg1->p38->n1D8 / 2;
    tLocal9.n04 = pArg1->p38->n1DC / 2;
    long long nLocal10 = *(long long*)&tLocal9;
    long long nLocal11 = nLocal10;
    long long nLocal12 = nLocal11;
    long long nLocal13 = nLocal12;
    void* pLocal14 = pArg2->p10;
    void* pLocal15;
    sub_00000001430C0550(pLocal3, pLocal14, (void*)nLocal13, nLocal8, 1, nLocal7, &pLocal15, (void*)"Global Attenuation Surface", 2, pLocal6, *(Object_1430C0550_Arg11*)(&tLocal2), 1, 0);
}
