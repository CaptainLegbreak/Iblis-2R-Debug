// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F8360;
struct Object_1430F8360_1;
struct Object_1430F8360_2;
struct Object_1430F8360_3;
struct Object_1430F8360_3
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430F8360_2
{
    void* _unk0x00[3];
};
struct Object_1430F8360_1
{
    void* _unk0x00[2];
};
struct Object_1430F8360
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x00000001430F8360
void sub_00000001430F8360(Object_1430F8360* pArg1, Object_1430F8360_3* pArg2)
{
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    Object_1430F8360_1 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n30, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    void* pLocal2;
    sub_0000000142C86F30(&pLocal2, nullptr);
    sub_0000000142CA1670(&pArg1->n50, &pLocal2);
    sub_0000000142B6E870(&pLocal2);
    Object_1430F8360_2 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n40, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    void* pLocal4;
    sub_0000000142C86F30(&pLocal4, nullptr);
    sub_0000000142CA1670(&pArg1->n58, &pLocal4);
    sub_0000000142B6E870(&pLocal4);
    void* pLocal5 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal5, pArg1->p60);
    sub_0000000142EC03D0(pLocal5, pArg1->p68);
}
