// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140481C80;
#pragma pack(push, 1)
struct Object_140481C80
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned short n05;                 // 0x05
    unsigned short n07;                 // 0x07
    char _unk0x09[0x7];
};
#pragma pack(pop)

void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050

// 0x0000000140481C80
void MSG_SendFourWords(unsigned char nArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5)
{
    Object_140481C80 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n03 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n07 = nArg5;
    sub_0000000140484050((unsigned char*)(&tLocal1), 9);
}
