// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1403FDF90;
struct Object_1403FDF90_1;
struct Object_1403FDF90_2;
struct Object_1403FDF90_3;
struct Object_1403FDF90_4;
struct Object_1403FDF90_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1403FDF90_3
{
    Object_1403FDF90_4* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1403FDF90_2
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* p08;                              // 0x08
};
struct Object_1403FDF90_1
{
    void* _unk0x00[3];
};
struct Object_1403FDF90
{
    void* _unk0x00[2];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370

// 0x00000001403FDF90
void sub_00000001403FDF90(Object_1403FDF90_3* pArg1)
{
    Object_140356B90 tLocal1;
    sub_0000000140385CB0(&tLocal1);
    Object_1403FDF90 tLocal2;
    Object_1403FDF90* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal3, (void*)"strOk"));
    Object_1403FDF90_1 tLocal5;
    Object_1403FDF90_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal6, (void*)"strcantconnectserver"));
    sub_0000000141590370(pLocal7, pLocal4, &tLocal1, 0);
    sub_0000000140356B90(&tLocal1);
    Object_1403FDF90_2 tLocal8;
    tLocal8.n00 = pArg1->p00->n08;
    tLocal8.n04 = pArg1->n08;
    tLocal8.n05 = 0;
    tLocal8.n06 = 1;
    tLocal8.p08 = nullptr;
    void* pLocal9 = &pArg1->n10;
    sub_00000001403FE9E0(pLocal9, &tLocal8);
}
