// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430BF580;
struct Object_1430BF580_1;
struct Object_1430BF7B0;
struct Object_1430BF7B0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_0000000142C99C60(void*);   // 0x0000000142C99C60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430BF580(Object_1430BF580_1*, Object_1430BF580*, void*, int);   // 0x00000001430BF580

// 0x00000001430BF7B0
void sub_00000001430BF7B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5, int nArg6, int nArg7)
{
    Object_1430BF7B0 tLocal1;
    sub_0000000142C99C60(&tLocal1);
    sub_000000014101EE10(&tLocal1.n18, (void*)"Typed View");
    tLocal1.p00 = pArg3;
    tLocal1.n08 = 2;
    tLocal1.n0C = nArg6;
    tLocal1.n10 = nArg7;
    tLocal1.n14 = nArg5;
    sub_00000001430BF580((Object_1430BF580_1*)pArg1, (Object_1430BF580*)pArg2, &tLocal1, nArg4);
}
