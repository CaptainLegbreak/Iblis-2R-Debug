// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480F4A0;
struct Object_14480F4A0_1;
struct Object_14480F4A0_2;
struct Object_14480F4A0_3;
struct Object_14480F4A0_4;
struct Object_14480F4A0
{
    void* p00;                          // 0x00
    long long a08[4];
};
struct Object_14480F4A0_1
{
    void* _unk0x00[12];
};
struct Object_14480F4A0_2
{
    long long _unk0x00[5];
};
struct Object_14480F4A0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14480F4A0_4
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_0000000144811B70(void*, void*);   // 0x0000000144811B70
void* sub_0000000144817620(void*);   // 0x0000000144817620
void* sub_0000000144817660(void*);   // 0x0000000144817660
void* sub_0000000144818300(void*, void*, void*, void*);   // 0x0000000144818300
void* sub_0000000144821EA0(void*);   // 0x0000000144821EA0
void sub_0000000144822BA0(void*, void*);   // 0x0000000144822BA0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CC6A10(void*);   // 0x0000000144CC6A10
void sub_0000000144CC6A60(void*);   // 0x0000000144CC6A60
void sub_0000000144CCBEF0(int, void*, void*, void*);   // 0x0000000144CCBEF0

// 0x000000014480F4A0
void sub_000000014480F4A0(Object_14480F4A0_3* pArg1, void* pArg2, void* pArg3)
{
    Object_14480F4A0 tLocal1;
    sub_0000000144CC6A10(&tLocal1.a08);
    void* pLocal2 = sub_0000000144821EA0(&tLocal1.a08);
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    sub_0000000144822BA0(pLocal2, pLocal3);
    Object_14480F4A0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_0000000144817660(&tLocal1.a08);
    void* pLocal7 = sub_0000000144817620(pArg3);
    Object_14480F4A0_2 tLocal8;
    sub_0000000144811B70(&tLocal8, sub_0000000144818300(pLocal4, pArg2, pLocal6, pLocal7));
    sub_0000000144CCBEF0(sub_0000000144A13080(pArg1), &((Object_14480F4A0_4*)(&pArg1->n48))->n00, &tLocal1.a08, &tLocal8);
    sub_00000001447FF060(&tLocal8);
    sub_0000000144CC6A60(&tLocal1.a08);
}
