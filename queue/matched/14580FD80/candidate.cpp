// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580FD80;
struct Object_14580FD80_1;
struct Object_14580FD80_2;
struct Object_14580FD80
{
    double f00;                         // 0x00
};
struct Object_14580FD80_1
{
    char _unk0x00[0x8];
    Object_14580FD80* p08;              // 0x08
};
struct Object_14580FD80_2
{
    char _unk0x00[0x8];
    double f08;                         // 0x08
};

void* sub_000000014580FDD0(void***, void**);   // 0x000000014580FDD0

// 0x000000014580FD80
void* sub_000000014580FD80(Object_14580FD80_1* pArg1, Object_14580FD80_2* pArg2)
{
    pArg1->p08->f00 = pArg2->f08;
    sub_000000014580FDD0((void***)pArg1, (void**)pArg2);
    return pArg1;
}
