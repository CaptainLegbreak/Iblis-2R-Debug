// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1452C13E0;
struct S;
struct Object_1452B34D0;
struct Object_1452B34D0_1;
struct Object_1452B34D0_2;
struct Object_1452B34D0_3;
struct Object_1452B34D0_4;
struct Object_1452B34D0_5;
struct Object_1452B34D0
{
    long long _unk0x00[7];
};
struct alignas(4) Object_1452B34D0_1
{
    int _unk0x00, _unk0x04;
};
struct Object_1452B34D0_2
{
    char _unk0x00[0x28];
    Object_1452B34D0_5* p28;            // 0x28
    char _unk0x30[0x78];
    unsigned char nA8;                  // 0xA8
};
struct Object_1452B34D0_3
{
    int n00;                            // 0x00
};
struct Object_1452B34D0_4
{
    void* _unk0x00[18];
};
struct Object_1452B34D0_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void* sub_0000000145039B60();   // 0x0000000145039B60
void* sub_00000001451B6B50(void*, void*);   // 0x00000001451B6B50
void* sub_00000001452C13E0(Object_1452C13E0*, void*);   // 0x00000001452C13E0
void sub_00000001452C28A0(S*);   // 0x00000001452C28A0
void* sub_00000001452CE150(void*);   // 0x00000001452CE150
void* sub_00000001452CE1B0(void*);   // 0x00000001452CE1B0
int sub_00000001452D1650(void*);   // 0x00000001452D1650
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

// 0x00000001452B34D0
void sub_00000001452B34D0(Object_1452B34D0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1452B34D0 tLocal1;
    sub_00000001453C7260(&tLocal1);
    Object_1452B34D0_1 tLocal2;
    sub_0000000143CB8920(&tLocal2);
    sub_0000000143CB8AE0(pArg3, &tLocal2, &tLocal1);
    sub_00000001453C72B0(&tLocal1);
    int nLocal3 = (int)(long long)sub_0000000145039B60();
    int nLocal4 = nLocal3 + sub_00000001452D1650(pArg2);
    void* pLocal5 = &pArg1->nA8;
    void* pLocal6 = sub_00000001452CE150(sub_00000001452CE1B0(pArg2));
    ((Object_1452B34D0_3*)sub_00000001451B6B50(pLocal5, &pLocal6))->n00 = nLocal4;
    Object_1452B34D0_4 tLocal7;
    sub_00000001452C13E0((Object_1452C13E0*)(&tLocal7), sub_00000001452CE1B0(pArg2));
    void* pLocal8 = &pArg1->p28;
    ((void (*)(void*, void*, int))pArg1->p28->p18)(pLocal8, &tLocal7, sub_00000001452D1650(pArg2));
    sub_00000001452C28A0((S*)(&tLocal7));
}
