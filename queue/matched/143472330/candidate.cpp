// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143472330;
struct Object_143472330_1;
struct Object_143472330_2;
struct Object_143472330
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_143472330_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_143472330_2
{
    Object_143472330_1* p00;            // 0x00
};

void sub_00000001434723D0(void*, int);   // 0x00000001434723D0
void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143472330
void sub_0000000143472330(Object_143472330* pArg1, int nArg2)
{
    Object_143472330_2* pLocal1 = (Object_143472330_2*)sub_00000001434747B0(&pArg1->n150);
    void* pLocal2 = pLocal1->p00->p78;
    sub_00000001434723D0(pArg1, ((int (*)(void*, int))pLocal2)(pLocal1, nArg2));
}
