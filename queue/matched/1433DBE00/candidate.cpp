// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDD60;
struct Object_1433DDD80;
struct Object_1433DBE00;
struct Object_1433DBE00_1;
struct Object_1433DBE00_2;
struct Object_1433DBE00
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1433DBE00_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1433DBE00_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001433DDD60(Object_1433DDD60*);   // 0x00000001433DDD60
bool sub_00000001433DDD80(Object_1433DDD80*);   // 0x00000001433DDD80
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001433DBE00
void sub_00000001433DBE00(Object_1433DBE00* pArg1, Object_1433DBE00_1* pArg2, char nArg3)
{
    pArg1->n08 = pArg2->n08;
    short nLocal1 = (short)pArg1->n08;
    if (nLocal1 & 2)
    {
        if ((void*)pArg1 != pArg2)
        {
            sub_000000014533D970(&pArg2->n0A, (void*)1);
            memcpy(&((Object_1433DBE00_2*)(&pArg1->n0A))->n00, &pArg2->n0A, (long long)(sub_00000001433DDD60((Object_1433DDD60*)pArg1) << 1));
        }
        return;
    }
    pArg1->p18 = pArg2->p18;
    pArg1->n10 = pArg2->n10;
    if (!(char)sub_00000001433DDD80((Object_1433DDD80*)pArg1))
    {
        pArg1->n0C = pArg2->n0C;
    }
    if (nArg3)
    {
        pArg2->n08 = 1;
        pArg2->p18 = 0;
        pArg2->n10 = 0;
    }
}
