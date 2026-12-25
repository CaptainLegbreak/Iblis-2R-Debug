// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14322DF90;
struct Object_143230380;
struct Object_143230380_1;
struct Object_143230380_2;
struct Object_143230380
{
    char _unk0x00[0x3A8];
    void* p3A8;                         // 0x3A8
};
struct Object_143230380_1
{
    char _unk0x00[0x4D0];
    unsigned char n4D0;                 // 0x4D0
};
struct Object_143230380_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int sub_000000014322DF90(Object_14322DF90*, unsigned int);   // 0x000000014322DF90

// 0x0000000143230380
void sub_0000000143230380(Object_143230380* pArg1, unsigned int nArg2)
{
    Object_143230380_1* pLocal1 = (Object_143230380_1*)pArg1->p3A8;
    Object_143230380_2* pLocal2 = (Object_143230380_2*)(&pLocal1->n4D0);
    unsigned int nLocal3 = ((unsigned short*)pLocal2->p08)[nArg2];
    sub_000000014322DF90((Object_14322DF90*)pLocal1, nLocal3);
}
