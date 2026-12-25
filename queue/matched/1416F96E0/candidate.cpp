// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F96E0;
struct Object_1416F96E0_1;
struct Object_1416F96E0_2;
struct Object_1416F96E0_3;
struct Object_1416F96E0_4;
struct Object_1416F96E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1416F96E0_1
{
    void* p00;                          // 0x00
};
struct Object_1416F96E0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1416F96E0_3
{
    void* p00;                          // 0x00
};
struct Object_1416F96E0_4
{
    void* _unk0x00[1];
};

void* sub_00000001416F9110(void*);   // 0x00000001416F9110
void* sub_00000001416F9160(void*);   // 0x00000001416F9160

// 0x00000001416F96E0
void* sub_00000001416F96E0(Object_1416F96E0* pArg1, Object_1416F96E0_2* pArg2)
{
    pArg1->p00 = ((Object_1416F96E0_1*)sub_00000001416F9110(&pArg2->n00))->p00;
    *(Object_1416F96E0_4*)&pArg1->p08 = *(Object_1416F96E0_4*)&((Object_1416F96E0_3*)sub_00000001416F9160(&pArg2->n08))->p00;
    return pArg1;
}
