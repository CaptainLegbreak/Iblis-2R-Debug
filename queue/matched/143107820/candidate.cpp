// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C99D60;
struct sub_0000000142E707A0_Record;
struct Object_143107820;
struct Object_143107820_1;
struct Object_143107820_2;
struct Object_143107820
{
    int n00;                            // 0x00
    unsigned char a04[12];
};
struct Object_143107820_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143107820_2
{
    long long _unk0x00[2];
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C99D60(Object_142C99D60*);   // 0x0000000142C99D60

// 0x0000000143107820
void* sub_0000000143107820(void* pArg1, void* pArg2)
{
    Object_143107820 tLocal1;
    sub_0000000142C99D60((Object_142C99D60*)(&tLocal1));
    tLocal1.n00 = 1;
    tLocal1.a04[0] = ((Object_143107820_1*)sub_0000000142B782F0())->n88;
    *(Object_143107820_2*)pArg2 = *(Object_143107820_2*)(&tLocal1);
    return pArg2;
}
