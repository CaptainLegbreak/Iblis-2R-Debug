// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D9AA0;
struct Object_1457D9AA0_1;
struct Object_1457D9AA0_2;
struct Object_1457D9AA0_3;
struct Object_1457D9AA0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_1457D9AA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1457D9AA0_2
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_1457D9AA0_3
{
    Object_1457D9AA0_2* p00;            // 0x00
};

void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_00000001457D5A60(void*);   // 0x00000001457D5A60
void* sub_00000001457D5A80(void*);   // 0x00000001457D5A80

// 0x00000001457D9AA0
void sub_00000001457D9AA0(Object_1457D9AA0* pArg1, void* pArg2)
{
    Object_1457D9AA0_1* pLocal1 = (Object_1457D9AA0_1*)sub_00000001457D5A60(&pArg1->n90);
    for (; pLocal1 != sub_00000001457D5A80(&pArg1->n90); pLocal1 = (Object_1457D9AA0_1*)(&pLocal1->n10))
    {
        void* pLocal2 = pLocal1;
        Object_1457D9AA0_3* pLocal3 = (Object_1457D9AA0_3*)sub_0000000145795740(pLocal2);
        void* pLocal4 = pLocal3->p00->p38;
        ((void (*)(void*, void*))pLocal4)(pLocal3, pArg2);
    }
}
