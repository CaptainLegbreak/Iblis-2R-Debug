// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14480F260;
struct Object_14480F150;
struct Object_14480F150_1;
struct Object_14480F150_2;
struct Object_14480F150_3;
struct Object_14480F150_4;
struct Object_14480F150
{
    long long _unk0x00[3];
};
struct Object_14480F150_1
{
    void* _unk0x00[7];
};
struct Object_14480F150_2
{
    long long _unk0x00[5];
};
struct Object_14480F150_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14480F150_4
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

extern char g_0000000148FB371F[];   // 0x0000000148FB371F
extern char g_0000000148FB373F[];   // 0x0000000148FB373F
void sub_000000014480FA20(Object_14480F260*, int*, void*, void*);   // 0x000000014480FA20
void sub_0000000144811DB0(void*, void*);   // 0x0000000144811DB0
void* sub_00000001448160C0(void*, void*, void*, void*, void*, void*);   // 0x00000001448160C0
void sub_000000014481A8C0(void*);   // 0x000000014481A8C0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144CC3EE0(void*);   // 0x0000000144CC3EE0
void sub_0000000144CC3F30(void*);   // 0x0000000144CC3F30
void sub_0000000144CCB5D0(int, void*, void*, void*);   // 0x0000000144CCB5D0

// 0x000000014480F150
void sub_000000014480F150(Object_14480F150_4* pArg1)
{
    Object_14480F150 tLocal1;
    sub_0000000144CC3EE0(&tLocal1);
    Object_14480F150_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_000000014480FA20;
    Object_14480F150_2 tLocal6;
    sub_0000000144811DB0(&tLocal6, sub_00000001448160C0(pLocal2, &pLocal5, &pLocal4, g_0000000148FB371F, g_0000000148FB373F, &tLocal1));
    sub_0000000144CCB5D0(sub_0000000144A13080(pArg1), &((Object_14480F150_3*)(&pArg1->n48))->n00, &tLocal1, &tLocal6);
    sub_000000014481A8C0(&tLocal6);
    sub_0000000144CC3F30(&tLocal1);
}
