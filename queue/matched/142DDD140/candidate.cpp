// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDCCF0;
struct Object_142DDD140;
struct Object_142DDD140
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                  // 0x44
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000142DDCCF0(Object_142DDCCF0*);   // 0x0000000142DDCCF0

// 0x0000000142DDD140
void* sub_0000000142DDD140(Object_142DDD140* pArg1)
{
    sub_0000000142DDCCF0((Object_142DDCCF0*)pArg1);
    sub_00000001414BEE90((int*)(&pArg1->n40));
    sub_00000001414BEE90((int*)(&pArg1->n44));
    return pArg1;
}
