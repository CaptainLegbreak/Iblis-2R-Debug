// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B5F470;
struct Object_142B5F470_1;
struct Object_142B5F470_2;
struct Object_142B5F470_3;
struct Object_142B5F470_3
{
    void* _unk0x00[4];
};
struct Object_142B5F470_2
{
    void* _unk0x00[4];
};
struct Object_142B5F470_1
{
    void* _unk0x00[4];
};
struct Object_142B5F470
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    void* p30;                              // 0x30
};

void* sub_0000000142B5FC60(void*);   // 0x0000000142B5FC60
void* sub_0000000142B5FC70(void*);   // 0x0000000142B5FC70
void* sub_0000000142B5FC90(void*);   // 0x0000000142B5FC90
void* sub_0000000142B5FF50(void*);   // 0x0000000142B5FF50
void sub_0000000142B5FF60(void*, void*);   // 0x0000000142B5FF60
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B60260(void*, void*);   // 0x0000000142B60260
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142B60650(void*, void*);   // 0x0000000142B60650
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142B5F470
void sub_0000000142B5F470(Object_142B5F470* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142B5FC90(&pArg1->n00) == pArg1->p30)
    {
        Object_142B5F470_1 tLocal1;
        tLocal1 = *(Object_142B5F470_1*)sub_0000000142B5FF50(pArg2);
        sub_0000000142B60650(pArg1, &tLocal1);
    }
    if (*(void**)sub_0000000142B5FC70(&pArg1->n00) == pArg1->p30)
    {
        Object_142B5F470_2 tLocal2;
        tLocal2 = *(Object_142B5F470_2*)sub_0000000142B5FF50(pArg2);
        sub_0000000142B60260(pArg1, &tLocal2);
    }
    if (*(void**)sub_0000000142B5FC60(&pArg1->n00) == pArg1->p30)
    {
        Object_142B5F470_3 tLocal3;
        tLocal3 = *(Object_142B5F470_3*)sub_0000000142B5FF50(pArg2);
        sub_0000000142B5FF60(pArg1, &tLocal3);
    }
}
