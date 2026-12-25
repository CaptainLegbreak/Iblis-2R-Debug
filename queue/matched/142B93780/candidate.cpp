// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_142B93780;
struct Object_142B93780_1;
struct Object_142B93780_2;
struct Object_142B93780_3;
struct Object_142B93780_3
{
    void* _unk0x00[3];
};
struct Object_142B93780_2
{
    void* _unk0x00[2];
};
struct Object_142B93780_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142B93780
{
    char _unk0x00[0x2E40];
    Object_142B93780_1* p2E40;              // 0x2E40
    char _unk0x2E48[0x136C20];
    unsigned char n139A68;                  // 0x139A68
    char _unk0x139A69[0x7];
    unsigned char n139A70;                  // 0x139A70
    char _unk0x139A71[0x27];
    unsigned char n139A98;                  // 0x139A98
    char _unk0x139A99[0xF];
    unsigned char n139AA8;                  // 0x139AA8
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x0000000142B93780
void sub_0000000142B93780(Object_142B93780* pArg1)
{
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, nullptr);
    ((Object_1412CFB90*)(&pArg1->n139A68))->operator=(&pLocal1);
    sub_00000001410668D0(&pLocal1);
    void* pLocal2 = sub_0000000142CA8E20(&pArg1->n139A70);
    void* pLocal3 = &pArg1->p2E40->n348;
    sub_00000001430E00A0(pLocal2, pLocal3);
    sub_0000000142CA1AA0(&pArg1->n139A70, nullptr);
    Object_142B93780_2 tLocal4;
    sub_0000000142B6DCD0(&tLocal4, nullptr);
    sub_0000000142B6ECA0(&pArg1->n139A98, &tLocal4);
    sub_0000000142B6E9B0(&tLocal4);
    Object_142B93780_3 tLocal5;
    sub_0000000142B6DCD0(&tLocal5, nullptr);
    sub_0000000142B6ECA0(&pArg1->n139AA8, &tLocal5);
    sub_0000000142B6E9B0(&tLocal5);
}
