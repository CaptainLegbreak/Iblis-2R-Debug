// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F1660;
struct Object_1431F1660
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};

void* sub_0000000142C99950(short*);   // 0x0000000142C99950

// 0x00000001431F1660
void* sub_00000001431F1660(Object_1431F1660* pArg1)
{
    sub_0000000142C99950((short*)(&pArg1->n00));
    sub_0000000142C99950((short*)(&pArg1->n02));
    sub_0000000142C99950((short*)(&pArg1->n04));
    sub_0000000142C99950((short*)(&pArg1->n06));
    return pArg1;
}
