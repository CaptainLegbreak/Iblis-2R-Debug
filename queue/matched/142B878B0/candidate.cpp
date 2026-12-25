// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B878B0;
struct Object_142B878B0_1;
struct Object_142B878B0_2;
struct Object_142B878B0_3;
struct Object_142B878B0_4;
struct Object_142B878B0_5;
struct Object_142B878B0_5
{
    char _unk0x00[0x1393B8];
    unsigned char n1393B8;                  // 0x1393B8
};
struct Object_142B878B0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142B878B0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142B878B0_2
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};
struct Object_142B878B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_142B878B0
{
    void* _unk0x00[3];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001419EEAC0(void*, void*);   // 0x00000001419EEAC0
void sub_0000000142AD84A0(void*);   // 0x0000000142AD84A0
void* sub_0000000142C57C70(void*);   // 0x0000000142C57C70
void sub_0000000142C9CE60(void*);   // 0x0000000142C9CE60
void* sub_0000000142CA18C0(void*, void*);   // 0x0000000142CA18C0
void* sub_0000000142CA8980(void*);   // 0x0000000142CA8980
void sub_0000000142CF4F60(void*, void*);   // 0x0000000142CF4F60

// 0x0000000142B878B0
void sub_0000000142B878B0(Object_142B878B0_5* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, void* pArg6)
{
    Object_142B878B0 tLocal1;
    sub_0000000142C57C70(&tLocal1);
    *(int*)sub_0000000142CA8980(&tLocal1) = nArg2;
    ((Object_142B878B0_1*)sub_0000000142CA8980(&tLocal1))->n04 = nArg3;
    ((Object_142B878B0_2*)sub_0000000142CA8980(&tLocal1))->n05 = nArg4;
    void* pLocal2 = pArg5;
    sub_0000000142CA18C0(&((Object_142B878B0_3*)sub_0000000142CA8980(&tLocal1))->n30, pLocal2);
    void* pLocal3 = pArg6;
    sub_00000001419EEAC0(&((Object_142B878B0_4*)sub_0000000142CA8980(&tLocal1))->n08, pLocal3);
    void* pLocal4 = &pArg1->n1393B8;
    sub_0000000142CF4F60(pLocal4, &tLocal1);
    sub_0000000142C9CE60(&tLocal1);
    sub_0000000142AD84A0(pArg5);
    sub_0000000140356920(pArg6);
}
