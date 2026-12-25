// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F247D0;
#pragma pack(push, 1)
struct Object_140F247D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    unsigned char n07;                  // 0x07
    char _unk0x08[0x20];
};
#pragma pack(pop)

void sub_0000000140C78770(void*, void*);   // 0x0000000140C78770
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140F247D0
void PARTYSCREEN_SendEventUpdateToClient(void* pArg1, int nArg2, int nArg3)
{
    Object_140F247D0 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 90;
    tLocal1.n01 = 7;
    tLocal1.n02 = 3;
    tLocal1.n03 = nArg2;
    tLocal1.n07 = *(unsigned char*)&nArg3;
    switch ((int)tLocal1.n07)
    {
    case 1:
        tLocal1.n02 = 4;
        break;
    case 2:
        tLocal1.n02 = 4;
        break;
    case 3:
        tLocal1.n02 = 8;
        break;
    case 4:
        tLocal1.n02 = 0;
        break;
    case 5:
        tLocal1.n02 = 2;
        break;
    case 6:
        tLocal1.n02 = 9;
        break;
    case 7:
        tLocal1.n02 = 2;
        break;
    case 8:
        tLocal1.n02 = 2;
        break;
    case 9:
        tLocal1.n02 = 9;
        break;
    case 10:
        tLocal1.n02 = 9;
        break;
    case 11:
        tLocal1.n02 = 9;
    }
    sub_0000000140C78770(pArg1, &tLocal1);
}
