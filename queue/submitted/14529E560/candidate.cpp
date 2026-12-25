// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14529E560;
#pragma pack(push, 1)
struct Object_14529E560
{
    unsigned char _unk0x00;
    void* p01;                          // 0x01
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
#pragma pack(pop)

void sub_000000014058ECD0(void*, void*);   // 0x000000014058ECD0
void* sub_0000000140671350(void**, void**);   // 0x0000000140671350
void sub_00000001452985C0(void*, void*);   // 0x00000001452985C0
void* sub_00000001452A3300(void*);   // 0x00000001452A3300
void* sub_00000001452A3360(void*);   // 0x00000001452A3360
void sub_00000001452A3A30(void*);   // 0x00000001452A3A30

// 0x000000014529E560
void sub_000000014529E560(void* pArg1)
{
    sub_00000001452A3A30(pArg1);
    Object_14529E560 tLocal1;
    sub_00000001452985C0(&tLocal1, sub_00000001452A3360(pArg1));
    tLocal1.p01 = 0;
    sub_000000014058ECD0(&tLocal1, sub_0000000140671350((void**)sub_00000001452A3300(pArg1), &tLocal1.p01));
}
