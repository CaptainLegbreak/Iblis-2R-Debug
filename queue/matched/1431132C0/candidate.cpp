// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430E0390;
struct Object_1430E0390_1;
struct Object_1431132C0;
struct Object_1431132C0_1;
struct Object_1431132C0_2;
struct Object_1431132C0_3;
struct Object_1431132C0_4;
struct Object_1431132C0_2;
struct Object_1431132C0_2;
struct Object_1431132C0_7;
struct Object_1431132C0_2;
struct Object_1431132C0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
};
struct Object_1431132C0_1
{
    void* p00;                          // 0x00
};
struct Object_1431132C0_2
{
    void* _unk0x00[2];
};
struct Object_1431132C0_3
{
    void* _unk0x00[2];
};
struct Object_1431132C0_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
};
struct Object_1431132C0_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000142C86C30(void*, void*, void*);   // 0x0000000142C86C30
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_00000001430E0390(Object_1430E0390*, void*, Object_1430E0390_1**, int, void*);   // 0x00000001430E0390

// 0x00000001431132C0
void* sub_00000001431132C0(Object_1431132C0* pArg1, Object_1431132C0_7* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000142CA8E20(&pArg1->n20);
    void* pLocal2 = ((Object_1431132C0_1*)sub_0000000142CC8F90(pArg1->p30))->p00;
    Object_1431132C0_4 tLocal4;
    Object_1431132C0_2 tLocal5;
    Object_1431132C0_3 tLocal3;
    tLocal5 = *(Object_1431132C0_2*)sub_0000000142C86C30(&tLocal3, &pLocal2, (void*)(&pLocal2 + 1));
    Object_1431132C0_2 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = pArg2->p10;
    Object_1431132C0_2 tLocal8;
    tLocal8 = tLocal6;
    return sub_00000001430E0390((Object_1430E0390*)pLocal1, 0, (Object_1430E0390_1**)pLocal7, 10, &tLocal8);
}
