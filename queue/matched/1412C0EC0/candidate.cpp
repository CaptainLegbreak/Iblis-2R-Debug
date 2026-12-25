// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C0EC0;
struct Object_1412C0EC0_1;
struct Object_1412C0EC0
{
    int _unk0x00[3];
};
struct Object_1412C0EC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
};

void sub_00000001412C0D70(void*, void*);   // 0x00000001412C0D70

// 0x00000001412C0EC0
void* sub_00000001412C0EC0(Object_1412C0EC0_1* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001412C0D70(pArg1, pArg2);
    *(Object_1412C0EC0*)(&pArg1->n08) = *(Object_1412C0EC0*)pArg3;
    pArg1->n18 = 3;
    return pArg1;
}
