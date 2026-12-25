// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C08D0_Arg12;
struct Object_143121650;
struct Object_143121650_1;
struct Object_143121650_2;
struct Object_143121650_3;
struct Object_143121650_4;
struct Object_1430C08D0_Arg12
{
    char _unk0x00[0x10];
};
struct Object_143121650_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143121650_3
{
    void* _unk0x00[5];
};
struct Object_143121650_2
{
    char _unk0x00[0x10];
};
struct Object_143121650_1
{
    char _unk0x00[0x8];
    Object_143121650* p08;                  // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143121650
{
    char _unk0x00[0x18];
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void sub_00000001430C08D0(void*, void*, void*, int, int, unsigned char, unsigned char, int, void*, void*, void*, Object_1430C08D0_Arg12, unsigned char, unsigned char);   // 0x00000001430C08D0

// 0x0000000143121650
void sub_0000000143121650(Object_143121650_1* pArg1, Object_143121650_4* pArg2)
{
    void* pLocal1 = sub_0000000142E76E50(&pArg1->p08[0]);
    void* pLocal2 = nullptr;
    Object_143121650_2 tLocal3 = {};
    void* pLocal4 = &pArg1->n10;
    Object_143121650_3 tLocal5;
    Object_143121650_3* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000142C86A90(pLocal6, nullptr);
    int nLocal8 = sub_0000000141023070(4, 1);
    int nLocal9 = sub_0000000141023070(4, 1);
    void* pLocal10 = pArg2->p10;
    sub_00000001430C08D0(pLocal4, pLocal10, pLocal1, nLocal9, nLocal8, 1, 11, 3, &pLocal2, (void*)"OverdrawAccumulate", pLocal7, *(Object_1430C08D0_Arg12*)(&tLocal3), 1, 0);
}
