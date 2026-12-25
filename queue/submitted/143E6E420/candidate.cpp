// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B6FC0;
struct sub_000000014033A950_Object;
struct Object_143E6E420;
struct Object_143E6E420_1;
struct Object_143E6E420
{
    void* _unk0x00[2];
};
struct Object_143E6E420_1
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                 // 0x178
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001404B6F50(void*);   // 0x00000001404B6F50
void* sub_00000001404B7080(Object_1404B6FC0*);   // 0x00000001404B7080
void sub_0000000143E38300(void*);   // 0x0000000143E38300
void sub_0000000143E59720(void*);   // 0x0000000143E59720

// 0x0000000143E6E420
void sub_0000000143E6E420(Object_143E6E420_1* pArg1)
{
    sub_0000000143E38300(sub_00000001404B6F50(sub_00000001404B7080((Object_1404B6FC0*)pArg1)));
    Object_143E6E420 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n170);
    sub_0000000143E59720(pArg1);
    pArg1->n178 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
