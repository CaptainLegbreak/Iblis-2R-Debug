// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145200780;
struct Object_145200780_1;
struct Object_145200780_2;
struct Object_145200780
{
    char _unk0x00[0x10];
    Object_145200780_2* p10;            // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x37];
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    void* p90;                          // 0x90
};
struct Object_145200780_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_145200780_2
{
    Object_145200780_1* p00;            // 0x00
};

void* sub_0000000145202FC0(void*, void*);   // 0x0000000145202FC0

// 0x0000000145200780
void sub_0000000145200780(Object_145200780* pArg1)
{
    sub_0000000145202FC0(&pArg1->n40, 0);
    void* pLocal1 = pArg1->p10;
    void* pLocal2 = pArg1->p10->p00->p20;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1->p78);
    pArg1->p78 = 0;
    pArg1->p90 = 0;
}
