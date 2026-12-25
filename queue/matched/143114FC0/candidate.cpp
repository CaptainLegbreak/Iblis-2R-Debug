// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143114FC0;
struct Object_143114FC0_1;
struct Object_143114FC0_2;
struct Object_143114FC0_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143114FC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};
struct Object_143114FC0
{
    void* _unk0x00[3];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void* sub_0000000143108630(void*, void*);   // 0x0000000143108630
void sub_00000001431153F0(void*, void*);   // 0x00000001431153F0

// 0x0000000143114FC0
void* sub_0000000143114FC0(Object_143114FC0_1* pArg1, Object_143114FC0_2* pArg2)
{
    Object_143114FC0 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n10, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    void* pLocal2 = sub_0000000142CA8E20(&pArg1->n20);
    sub_00000001430E00A0(pLocal2, &pArg2->n348);
    sub_0000000142CA1AA0(&pArg1->n20, nullptr);
    sub_00000001431153F0(pArg1, pArg2);
    return sub_0000000143108630(&pArg1->n28, nullptr);
}
