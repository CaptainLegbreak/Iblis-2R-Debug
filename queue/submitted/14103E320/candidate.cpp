// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534BF0_2;
struct Object_14103E320;
struct Object_141078270;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142E6E190;
struct Object_14103E320
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140534BF0_2
{
    void* _unk0x00[2];
};
struct Object_141078270
{
    void* _unk0x00[2];
};
struct Object_141078270_2
{
    char _unk0x00[0x10];
};
struct Object_141078270_1
{
    char _unk0x00[0x10];
};
struct Object_142E6E150_1
{
    char _unk0x00[0x10];
};
struct Object_142E6DFD0_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};

extern char g_0000000145DE3690[];   // 0x0000000145DE3690
extern char g_0000000145DE36C8[];   // 0x0000000145DE36C8
float sub_00000001404205A0(float);   // 0x00000001404205A0
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_0000000141078270(Object_141078270*, Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B83A00(void*);   // 0x0000000142B83A00
void sub_0000000142D56630(void*, float);   // 0x0000000142D56630
void sub_0000000142E6DFD0(Object_142E6DFD0*, Object_142E6DFD0_1*);   // 0x0000000142E6DFD0
void sub_0000000142E6E150(Object_142E6E150*, Object_142E6E150_1*);   // 0x0000000142E6E150
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190

// 0x000000014103E320
void sub_000000014103E320(Object_142E6DFD0_1* pArg1, float fArg2, float fArg3, float fArg4)
{
    Object_141078270_1 tLocal1;
    Object_140534BF0_2 tLocal2;
    tLocal1 = *(Object_141078270_1*)sub_0000000140534BF0(&tLocal2, g_0000000145DE36C8, sub_0000000140535100(fArg2));
    Object_141078270_2 tLocal3;
    Object_140534BF0_2 tLocal4;
    tLocal3 = *(Object_141078270_2*)sub_0000000140534BF0(&tLocal4, g_0000000145DE3690, sub_0000000140535100(fArg3));
    Object_142E6E150_1 tLocal5;
    Object_141078270 tLocal6;
    tLocal5 = *(Object_142E6E150_1*)sub_0000000141078270(&tLocal6, &tLocal1, &tLocal3);
    Object_142E6E150* pLocal7 = (Object_142E6E150*)sub_0000000142B83A00(GetInstance());
    sub_0000000142E6E150(pLocal7, &tLocal5);
    sub_0000000142E6E190((Object_142E6E190*)pLocal7, fArg4);
    sub_0000000142E6DFD0((Object_142E6DFD0*)pLocal7, pArg1);
    Object_14103E320 tLocal8;
    tLocal8.n00 = (int)sub_00000001404205A0(pArg1->f00 / 1e+01f);
    tLocal8.n04 = (int)sub_00000001404205A0(pArg1->f08 / 1e+01f);
    sub_0000000142D56630(&tLocal8, 0.0f);
}
