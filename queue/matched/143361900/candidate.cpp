// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143361900;
struct Object_143361900_1;
struct Object_143361900_2;
struct Object_143361900
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    int _unk0x20;
    unsigned char n24;                  // 0x24
    unsigned char _unk0x25;
    unsigned short _unk0x26;
    void* _unk0x28[1];
    int _unk0x30;
};
struct Object_143361900_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_143361900_2
{
    int _unk0x00[13];
};

void sub_00000001433786E0(void*, void*);   // 0x00000001433786E0
void sub_000000014337E240(void*);   // 0x000000014337E240
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143383200(void*, void*, void*, int);   // 0x0000000143383200

// 0x0000000143361900
void* sub_0000000143361900(void* pArg1, void* pArg2, Object_143361900_1* pArg3)
{
    Object_143361900 tLocal1;
    sub_000000014337E240(&tLocal1);
    void* pLocal2;
    sub_00000001433786E0(&pLocal2, &tLocal1);
    if (pArg3->n00)
    {
        sub_0000000143383200(&pLocal2, &tLocal1, pArg3->p08, pArg3->n00);
    }
    if (pArg3->n10)
    {
        sub_0000000143383200(&pLocal2, &tLocal1.n0C, pArg3->p18, pArg3->n10);
    }
    if (pArg3->n20)
    {
        sub_0000000143383200(&pLocal2, &tLocal1.n18, pArg3->p28, pArg3->n20);
    }
    if (pArg3->n30)
    {
        sub_0000000143383200(&pLocal2, &tLocal1.n24, pArg3->p38, pArg3->n30);
    }
    *(Object_143361900_2*)pArg2 = *(Object_143361900_2*)(&tLocal1);
    return pArg2;
}
