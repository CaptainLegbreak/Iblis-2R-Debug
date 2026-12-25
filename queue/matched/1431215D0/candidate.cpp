// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99D60;
struct Object_1431215D0;
struct Object_1431215D0_1;
struct Object_1431215D0_2;
struct Object_1431215D0
{
    int n00;                            // 0x00
    unsigned char a04[12];
};
struct Object_1431215D0_1
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                 // 0x1F4
};
struct Object_1431215D0_2
{
    long long _unk0x00[2];
};

void* sub_0000000142C99D60(Object_142C99D60*);   // 0x0000000142C99D60

// 0x00000001431215D0
void* sub_00000001431215D0(Object_1431215D0_1* pArg1, void* pArg2)
{
    Object_1431215D0 tLocal1;
    sub_0000000142C99D60((Object_142C99D60*)(&tLocal1));
    tLocal1.n00 = 1;
    tLocal1.a04[0] = pArg1->n1F4;
    *(Object_1431215D0_2*)pArg2 = *(Object_1431215D0_2*)(&tLocal1);
    return pArg2;
}
