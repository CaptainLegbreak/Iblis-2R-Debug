// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_1404825A0;
struct Object_1404825A0_1;
#pragma pack(push, 1)
struct Object_1404825A0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    int n0D;                            // 0x0D
    int n11;                            // 0x11
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x706];
};
#pragma pack(pop)
struct Object_1404825A0_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
void* sub_0000000140485460(void*, void*);   // 0x0000000140485460
void sub_00000001404858C0(void*, void*, void*, unsigned char);   // 0x00000001404858C0

// 0x00000001404825A0
void sub_00000001404825A0(unsigned char nArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6, unsigned char nArg7, int nArg8, void* pArg9, void* pArg10)
{
    int nLocal1 = 96;
    Object_1404825A0 tLocal2;
    void* pLocal3;
    tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&pLocal3), &nLocal1));
    tLocal2.n15 = nArg1;
    tLocal2.n01 = nArg2;
    tLocal2.n05 = nArg3;
    tLocal2.n0D = nArg6;
    tLocal2.n17 = nArg7;
    tLocal2.n11 = nArg8;
    tLocal2.n16 = nArg4;
    tLocal2.n09 = nArg5;
    tLocal2.n18 = (unsigned char)(long long)((char*)sub_0000000140485460(pArg9, pArg10) - 1);
    Object_1404825A0_1 tLocal4 = {};
    sub_00000001404858C0(pArg9, pArg10, &tLocal2.n19, tLocal4.n00);
    sub_0000000140484050((unsigned char*)(&tLocal2), (int)((long long)(tLocal2.n18 + 1) * 7 + 25));
}
