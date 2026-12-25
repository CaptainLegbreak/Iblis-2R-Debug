// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145323930)(void*, void*, void*);
struct Object_14517BF50;
struct Object_145323930;
struct Object_145323930_1;
struct Object_145323930_2;
struct Object_145323930_3;
struct Object_145323930_4;
struct Object_145323930_5;
struct Object_145323930_6;
struct Object_145323930_7;
struct Object_145323930_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145323930_6
{
    char _unk0x00[0x10];
    Fn_145323930 p10;                       // 0x10
};
struct Object_145323930_5
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_145323930_4
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_145323930_3
{
    void* _unk0x00[3];
};
struct Object_145323930_2
{
    void* _unk0x00[3];
};
struct Object_145323930_1
{
    Object_145323930* p00;                  // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_145323930
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000145323390(void*, void*);   // 0x0000000145323390
void* sub_00000001453235C0(void*);   // 0x00000001453235C0
void* sub_00000001453251C0(void*);   // 0x00000001453251C0
void* sub_0000000145325560(void*, void*);   // 0x0000000145325560
void* sub_0000000145325800(void*, void*, void*);   // 0x0000000145325800

// 0x0000000145323930
void sub_0000000145323930(Object_145323930_1* pArg1)
{
    void* pLocal1 = &pArg1->p00->nB8;
    void* pLocal2 = sub_00000001453251C0(&pArg1->n08);
    Object_145323930_2 tLocal3;
    sub_0000000145325800(pLocal1, &tLocal3, pLocal2);
    void* pLocal4 = &pArg1->p00->nB8;
    Object_145323930_3 tLocal5;
    if (sub_0000000145323390(&tLocal3, sub_0000000145325560(pLocal4, &tLocal5)) && !sub_00000001403975D0(&((Object_145323930_4*)sub_00000001453235C0(&tLocal3))->n48))
    {
        void* pLocal6 = &((Object_145323930_5*)sub_00000001453235C0(&tLocal3))->n48;
        Object_145323930_6** pLocal7 = (Object_145323930_6**)((Object_14517BF50*)(&((Object_145323930_7*)sub_00000001453235C0(&tLocal3))->n38))->operator->();
        Fn_145323930 pLocal8 = (*pLocal7)->p10;
        void* pLocal9 = sub_000000014033EFC0(pLocal6);
        void* pLocal10 = sub_000000014033DF70(pLocal6);
        pLocal8(pLocal7, pLocal10, pLocal9);
        sub_00000001403965F0(pLocal6);
    }
}
