// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143551040;
struct Object_14356E540;
struct Object_14356E540_1;
struct Object_14356E540_2;
struct Object_14356E540_3;
struct Object_14356E540_4;
struct Object_14356E540_5;
struct Object_14356E540_6;
struct Object_14356E540_7;
struct Object_14356E540
{
    long long _unk0x00[2];
};
struct Object_14356E540_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0xF];
    int n34;                            // 0x34
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
};
struct Object_14356E540_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_14356E540_3
{
    char _unk0x00[0x10];
    Object_14356E540_4* p10;            // 0x10
};
struct Object_14356E540_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14356E540_5
{
    void* p00;                          // 0x00
};
struct Object_14356E540_6
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14356E540_7
{
    long long _unk0x00[1];
};

void* sub_000000014352F000(void*, void*, void*, void*);   // 0x000000014352F000
void sub_0000000143530FE0(void*);   // 0x0000000143530FE0
void* sub_0000000143531810(void*);   // 0x0000000143531810
void* sub_0000000143544970(void*);   // 0x0000000143544970
void sub_0000000143551040(void*, Object_143551040*, void*, unsigned int, unsigned char, int);   // 0x0000000143551040

// 0x000000014356E540
void* sub_000000014356E540(Object_14356E540_3* pArg1, Object_14356E540_5* pArg2, void* pArg3, unsigned int nArg4, Object_14356E540_2* pArg5, void* pArg6, void* pArg7)
{
    Object_14356E540_1 tLocal1;
    *(Object_14356E540*)(&tLocal1.n10) = *(Object_14356E540*)pArg5;
    tLocal1.n20 = pArg5->n10;
    *(Object_14356E540*)(&tLocal1.n24) = *(Object_14356E540*)(&pArg5->n14);
    tLocal1.n34 = pArg5->n24;
    tLocal1.p38 = sub_0000000143544970(&pArg5->n28);
    tLocal1.n40 = 16;
    sub_000000014352F000(&pArg1->p10->n08, &tLocal1, pArg6, pArg7);
    sub_0000000143551040(sub_0000000143531810(&tLocal1), (Object_143551040*)(&tLocal1.n10), pArg3, nArg4, 2, 2);
    *(Object_14356E540_7*)&pArg2->p00 = *(Object_14356E540_7*)&((Object_14356E540_6*)sub_0000000143531810(&tLocal1))->p18;
    sub_0000000143530FE0(&tLocal1);
    return pArg2;
}
