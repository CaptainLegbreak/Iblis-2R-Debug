// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A6200;
struct Object_1439A6200_1;
struct Object_1439A6200
{
    char _unk0x00[0x8];
    Object_1439A6200_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1439A6200_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_00000001439A7D60(void*);   // 0x00000001439A7D60
void sub_00000001439A80D0(void*, void*);   // 0x00000001439A80D0

// 0x00000001439A6200
void sub_00000001439A6200(Object_1439A6200* pArg1)
{
    sub_00000001439A80D0(pArg1->p10, sub_00000001439A7D60(pArg1->p08));
    pArg1->p08 = (Object_1439A6200_1*)(&pArg1->p08->n18);
}
