// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140481F00;
#pragma pack(push, 1)
struct Object_140481F00
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x0000000140481F00
void MSG_SendTwoDwords(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_140481F00 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    sub_0000000140484050((unsigned char*)(&tLocal1), 9);
}
