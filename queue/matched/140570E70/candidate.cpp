// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140570E70;
struct Object_140570E70_1;
struct Object_140570E70
{
    unsigned char n00;                  // 0x00
};
struct Object_140570E70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140571000(void*);   // 0x0000000140571000
void sub_0000000140571820(void*, void*);   // 0x0000000140571820
void* sub_0000000140574400(void*);   // 0x0000000140574400
void sub_0000000140575290(void*, void*, void*);   // 0x0000000140575290

// 0x0000000140570E70
void* sub_0000000140570E70(Object_140570E70* pArg1, void* pArg2)
{
    Object_140570E70_1* pLocal1 = (Object_140570E70_1*)sub_0000000140574400(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)1048, pLocal1);
    void* pLocal3 = sub_0000000140571000(pArg2);
    sub_0000000140571820(pLocal2, pLocal3);
    sub_0000000140575290(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}
