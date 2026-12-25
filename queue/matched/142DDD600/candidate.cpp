// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDCCF0;
struct Object_142DDD600;
struct Object_142DDD600
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000142DDCCF0(Object_142DDCCF0*);   // 0x0000000142DDCCF0

// 0x0000000142DDD600
void* sub_0000000142DDD600(Object_142DDD600* pArg1)
{
    sub_0000000142DDCCF0((Object_142DDCCF0*)pArg1);
    sub_00000001414BEE90((int*)(&pArg1->n44));
    sub_00000001414BEE90((int*)(&pArg1->n48));
    return pArg1;
}
