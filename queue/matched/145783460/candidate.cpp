// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457C2640;
struct Object_1457C2640_2;
struct Object_145783460;
struct Object_145783460_1;
struct Object_145783460
{
    void* p00;                          // 0x00
    char _unk0x08[0x658];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x7];
    unsigned char n668;                 // 0x668
    char _unk0x669[0xF];
    unsigned char n678;                 // 0x678
    char _unk0x679[0x17];
    unsigned char n690;                 // 0x690
    unsigned char n691;                 // 0x691
};
struct Object_145783460_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_00000001494972D8[];   // 0x00000001494972D8
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
void sub_0000000145785410(void*);   // 0x0000000145785410
void* sub_00000001457C2640(Object_1457C2640*, Object_1457C2640_2*);   // 0x00000001457C2640

// 0x0000000145783460
void* sub_0000000145783460(Object_145783460* pArg1, Object_145783460_1* pArg2)
{
    sub_00000001457C2640((Object_1457C2640*)pArg1, (Object_1457C2640_2*)pArg2);
    pArg1->p00 = g_00000001494972D8;
    Second_1403AACE0(&pArg1->n660);
    void* pLocal1 = &pArg1->n668;
    sub_000000014577E140(pLocal1, &pArg2->n08);
    sub_0000000145785410(&pArg1->n678);
    pArg1->n690 = 0;
    pArg1->n691 = 0;
    return pArg1;
}
