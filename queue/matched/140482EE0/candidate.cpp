// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Made_1403837F0;
struct Object_140482EE0;
struct Object_140482EE0_1;
struct Object_140482EE0_2;
struct Object_140482EE0_3;
struct Object_140482EE0_4;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
#pragma pack(push, 1)
struct Object_140482EE0_1
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482EE0
{
    unsigned char n08;                  // 0x00
    unsigned char n09;                  // 0x01
    int n0A;                            // 0x02
    unsigned char n0E;                  // 0x06
    Object_140482EE0_1 a0F[257];
    char _unk0x514[0x4];
};
#pragma pack(pop)
struct Object_140482EE0_2
{
    int a00[1];
};
struct Object_140482EE0_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140482EE0_3
{
    Object_140482EE0_4 a00[1];
};

bool sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
void sub_0000000140485190(void*);   // 0x0000000140485190

// 0x0000000140482EE0
void sub_0000000140482EE0(int nArg1, unsigned char nArg2, Object_140482EE0_2* pArg3, void* pArg4, Object_140482EE0_3* pArg5, void* pArg6)
{
    Object_140482EE0 tLocal1;
    tLocal1.n08 = (unsigned char)sub_0000000140381860(Made_1403837F0(78));
    tLocal1.n09 = nArg2;
    tLocal1.n0A = nArg1;
    tLocal1.n0E = (unsigned char)(long long)((char*)pArg6 - 1);
    if (false)
    {
        sub_0000000140485190(&pArg4);
    }
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < pArg6; ++nLocal2)
    {
        tLocal1.a0F[nLocal2].n01 = pArg3->a00[nLocal2];
        tLocal1.a0F[nLocal2].n00 = (unsigned char)(pArg5->a00[nLocal2].n00 + pArg5->a00[nLocal2].n02 * 16);
    }
    sub_0000000140484050(&tLocal1.n08, (int)((long long)pArg6 * 5 + 7));
}
