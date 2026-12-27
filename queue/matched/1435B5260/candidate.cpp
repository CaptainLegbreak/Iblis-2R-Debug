// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435B5260;
struct Object_1435B5260_1;
struct Object_1435B5260
{
    void* _unk0x00[2];
};
struct Object_1435B5260_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    void* p28;                          // 0x28
};

void* GetAllocator();   // 0x0000000143537290
void sub_00000001435C3850(void*, void*);   // 0x00000001435C3850

extern Object_1435B5260 g_000000014822AF20;   // 0x000000014822AF20
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435B5260
void* sub_00000001435B5260(Object_1435B5260_1* pArg1)
{
    *(Object_1435B5260*)pArg1 = g_000000014822AF20;
    sub_00000001435C3850(&pArg1->n10, GetAllocator());
    pArg1->p28 = 0;
    return pArg1;
}
