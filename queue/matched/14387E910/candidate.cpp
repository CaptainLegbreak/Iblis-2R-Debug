// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387E910;
struct Object_14387E910_1;
struct Object_14387E910
{
    char _unk0x00[0x8];
    Object_14387E910_1* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_14387E910_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_00000001438823F0(void*);   // 0x00000001438823F0
void sub_0000000143883330(void*, void*);   // 0x0000000143883330

// 0x000000014387E910
void sub_000000014387E910(Object_14387E910* pArg1)
{
    sub_0000000143883330(pArg1->p10, sub_00000001438823F0(pArg1->p08));
    pArg1->p08 = (Object_14387E910_1*)(&pArg1->p08->nA0);
}
