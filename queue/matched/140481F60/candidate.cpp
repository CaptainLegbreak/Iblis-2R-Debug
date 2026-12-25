// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140481F60;
#pragma pack(push, 1)
struct Object_140481F60
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x0000000140481F60
void MSG_SendDwords3(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140481F60 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    sub_0000000140484050((unsigned char*)(&tLocal1), 13);
}
