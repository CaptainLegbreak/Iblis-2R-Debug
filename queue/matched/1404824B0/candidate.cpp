// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_140485820;
struct Object_140485820_1;
struct Object_1404824B0;
struct Object_1404824B0_1;
#pragma pack(push, 1)
struct Object_1404824B0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x705];
};
#pragma pack(pop)
struct Object_1404824B0_1
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
void* sub_0000000140485460(void*, void*);   // 0x0000000140485460
void* sub_0000000140485820(Object_140485820_1*, Object_140485820_1*, Object_140485820*, unsigned char);   // 0x0000000140485820

// 0x00000001404824B0
void sub_00000001404824B0(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 34;
    Object_1404824B0 tLocal2;
    void* pLocal3;
    tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&pLocal3), &nLocal1));
    tLocal2.n01 = nArg1;
    tLocal2.n05 = nArg2;
    tLocal2.n09 = (unsigned char)(long long)((char*)sub_0000000140485460(pArg3, pArg4) - 1);
    Object_1404824B0_1 tLocal4 = {};
    sub_0000000140485820((Object_140485820_1*)pArg3, (Object_140485820_1*)pArg4, (Object_140485820*)(&tLocal2.n0A), tLocal4.n00);
    sub_0000000140484050((unsigned char*)(&tLocal2), (int)((long long)(tLocal2.n09 + 1) * 7 + 10));
}
