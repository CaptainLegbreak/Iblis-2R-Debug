// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E4710;
struct Object_1430E4710_1;
struct Object_1430E4710_2;
struct Object_1430E4710_3;
struct Object_1430E4710_4;
struct Object_1430E4710_4
{
    void* _unk0x00[2];
};
struct Object_1430E4710_3
{
    void* _unk0x00[2];
};
struct Object_1430E4710_2
{
    void* _unk0x00[2];
};
struct Object_1430E4710_1
{
    void* _unk0x00[2];
};
struct Object_1430E4710
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xA6F];
    unsigned char nAB0;                     // 0xAB0
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void sub_00000001430E72C0(void*, void*);   // 0x00000001430E72C0
void sub_00000001430E7370(void*, void*);   // 0x00000001430E7370
void* sub_00000001430ED0B0(void*, void*);   // 0x00000001430ED0B0

// 0x00000001430E4710
void sub_00000001430E4710(Object_1430E4710* pArg1, void* pArg2)
{
    sub_00000001430ED0B0(&pArg1->nAB0, nullptr);
    sub_00000001430E72C0(pArg1, pArg2);
    sub_00000001430E7370(pArg1, pArg2);
    Object_1430E4710_1 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n40, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    Object_1430E4710_2 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(&pArg1->n30, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
    Object_1430E4710_3 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n20, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    Object_1430E4710_4 tLocal4;
    sub_0000000142B6DCD0(&tLocal4, nullptr);
    sub_0000000142B6ECA0(&pArg1->n10, &tLocal4);
    sub_0000000142B6E9B0(&tLocal4);
}
