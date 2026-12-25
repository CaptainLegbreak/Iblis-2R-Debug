// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E4550;
struct Object_1430E4550_1;
struct Object_1430E4550_2;
struct Object_1430E4550_3;
struct Object_1430E4550_4;
struct Object_1430E4550_4
{
    void* _unk0x00[2];
};
struct Object_1430E4550_3
{
    void* _unk0x00[2];
};
struct Object_1430E4550_2
{
    void* _unk0x00[2];
};
struct Object_1430E4550_1
{
    void* _unk0x00[2];
};
struct Object_1430E4550
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    char _unk0x80[0x780];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x27F];
    void* pA80;                             // 0xA80
};

void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142B72160(void*, void*, void*, void*);   // 0x0000000142B72160
void sub_00000001430E5370(void*, void*);   // 0x00000001430E5370

// 0x00000001430E4550
void sub_00000001430E4550(Object_1430E4550* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10)
{
    sub_00000001430E5370(pArg2, &pArg1->n800);
    pArg1->p50 = pArg5;
    pArg1->p58 = pArg6;
    pArg1->p68 = pArg9;
    pArg1->p60 = pArg7;
    pArg1->p70 = pArg8;
    pArg1->p78 = pArg10;
    pArg1->pA80 = pArg4;
    void* pLocal1 = sub_0000000142B63A00();
    Object_1430E4550_1 tLocal2;
    sub_0000000142B6ECA0(&pArg1->n10, sub_0000000142B72160(pLocal1, &tLocal2, (void*)"atmosphere_reduce", (void*)"atmosphere_reduce"));
    sub_0000000142B6E9B0(&tLocal2);
    Object_1430E4550_2 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n20, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    void* pLocal4 = sub_0000000142B63A00();
    Object_1430E4550_3 tLocal5;
    sub_0000000142B6ECA0(&pArg1->n30, sub_0000000142B72160(pLocal4, &tLocal5, (void*)"atmosphere_blur", (void*)"atmosphere_blur"));
    sub_0000000142B6E9B0(&tLocal5);
    Object_1430E4550_4 tLocal6;
    sub_0000000142B6DCD0(&tLocal6, nullptr);
    sub_0000000142B6ECA0(&pArg1->n40, &tLocal6);
    sub_0000000142B6E9B0(&tLocal6);
}
