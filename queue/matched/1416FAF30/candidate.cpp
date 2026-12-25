// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416FAF30;
struct Object_1416FAF30_1;
struct Object_1416FAF30
{
    void* _unk0x00[2];
};
struct Object_1416FAF30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void* sub_00000001412B0020(void**, void*);   // 0x00000001412B0020
void sub_00000001412C7800(void*);   // 0x00000001412C7800
void sub_00000001416FC7B0(void*);   // 0x00000001416FC7B0

// 0x00000001416FAF30
void sub_00000001416FAF30(Object_1416FAF30_1* pArg1)
{
    Object_1416FAF30 tLocal1;
    sub_00000001412B0020((void**)(&tLocal1), &pArg1->n08);
    sub_00000001416FC7B0(&pArg1->n10);
    sub_00000001412C7800(&tLocal1);
}
