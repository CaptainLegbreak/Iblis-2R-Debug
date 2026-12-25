// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E0390;
struct Object_1430E0390_1;
struct Object_143115440;
struct Object_143115440_1;
struct Object_143115440_2;
struct Object_143115440_3;
struct Object_143115440_2;
struct Object_143115440_2;
struct Object_143115440_6;
struct Object_143115440_2;
struct Object_143115440
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_143115440_1
{
    void* p00;                          // 0x00
};
struct Object_143115440_2
{
    void* _unk0x00[2];
};
struct Object_143115440_3
{
    void* _unk0x00[2];
};
struct Object_143115440_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430E0390(Object_1430E0390*, void*, Object_1430E0390_1**, int, void*);   // 0x00000001430E0390

// 0x0000000143115440
void sub_0000000143115440(Object_143115440* pArg1, Object_143115440_6* pArg2)
{
    void* pLocal1 = sub_0000000142CA8E20(&pArg1->n20);
    void* aLocal3[] = { ((Object_143115440_1*)sub_0000000142CC8F90(pArg1->p38))->p00, ((Object_143115440_1*)sub_0000000142CC8F90(pArg1->p40))->p00, ((Object_143115440_1*)sub_0000000142CC8F90(pArg1->p48))->p00, ((Object_143115440_1*)sub_0000000142CC8F90(pArg1->p50))->p00 };
    Object_143115440_2 tLocal4;
    Object_143115440_3 tLocal2;
    tLocal4 = *(Object_143115440_2*)sub_0000000142C86C30(&tLocal2, aLocal3, (char*)aLocal3 + 32);
    Object_143115440_2 tLocal5;
    tLocal5 = tLocal4;
    void* pLocal6 = pArg2->p10;
    Object_143115440_2 tLocal7;
    tLocal7 = tLocal5;
    sub_00000001430E0390((Object_1430E0390*)pLocal1, 0, (Object_1430E0390_1**)pLocal6, 10, &tLocal7);
}
