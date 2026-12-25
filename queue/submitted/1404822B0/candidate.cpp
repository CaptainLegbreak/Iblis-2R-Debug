// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E8A10;
struct Object_1404822B0;
#pragma pack(push, 1)
struct Object_1404822B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned short n15;                 // 0x15
    unsigned short n17;                 // 0x17
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0xD5];
};
#pragma pack(pop)

extern unsigned char g_00000001499557F8;   // 0x00000001499557F8
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
int sub_00000001409E8C20(void*);   // 0x00000001409E8C20
int sub_00000001409E8C70(void*);   // 0x00000001409E8C70
unsigned char sub_0000000140AD1FE0(Object_1409E8A10*, unsigned char, unsigned char*, void*, unsigned char);   // 0x0000000140AD1FE0
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001404822B0
void sub_00000001404822B0(unsigned char nArg1, unsigned short nArg2, unsigned short nArg3, void* pArg4, unsigned char nArg5)
{
    Object_1404822B0 tLocal1;
    memset(&tLocal1.n10, 0, 210);
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n13 = nArg3;
    if (g_00000001499557F8 && nArg5)
    {
        tLocal1.n00 = 0;
        tLocal1.n19 = sub_0000000140AD1FE0((Object_1409E8A10*)pArg4, 10, (unsigned char*)(&tLocal1), &tLocal1.n1A, 0);
    }
    else
    {
        tLocal1.n19 = 0;
    }
    tLocal1.n15 = (unsigned short)sub_00000001409E8C20(pArg4);
    tLocal1.n17 = (unsigned short)sub_00000001409E8C70(pArg4);
    sub_0000000140484050(&tLocal1.n10, 210);
}
