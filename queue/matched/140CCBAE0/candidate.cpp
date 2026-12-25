// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99210;
struct Object_140CCBAE0;
struct Object_140CCBAE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};

void sub_0000000140B99210(Object_140B99210*, void(*)(void*,void*), void*, bool(*)(void*));   // 0x0000000140B99210
void sub_0000000140CD0D80(void*, void*);   // 0x0000000140CD0D80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CCBAE0
void sub_0000000140CCBAE0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140CCBAE0 tLocal1;
    tLocal1.n00 = 38;
    tLocal1.n01 = 4;
    tLocal1.n04 = 0;
    tLocal1.n03 = 0;
    tLocal1.n08 = *(unsigned char*)&nArg3;
    tLocal1.n09 = 0;
    tLocal1.a0A[0] = 0;
    memcpy(&tLocal1.n47, pArg2, 256);
    tLocal1.n02 = 0;
    sub_0000000140B99210((Object_140B99210*)pArg1, (void(*)(void*,void*))sub_0000000140CD0D80, &tLocal1, 0);
}
