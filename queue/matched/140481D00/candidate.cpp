// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140481D00;
struct Object_140481D00_1;
struct Object_140481D00_2;
struct Object_140481D00_3;
struct Object_140481D00_4;
struct Object_140481D00
{
    long long _unk0x00[66];
};
struct Object_140481D00_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140481D00_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x8];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0xFF];
    unsigned char n10B;                 // 0x10B
};
struct Object_140481D00_3
{
    int n00;                            // 0x00
};
struct Object_140481D00_4
{
    unsigned char n00;                  // 0x00
};

void* SStrCopySafe(void*, void*, int);   // 0x00000001403358A0
// iblis: differs the result is used here
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void sub_0000000140368350(void*, void*);   // 0x0000000140368350
bool sub_000000014036B540();   // 0x000000014036B540
void sub_00000001403F3110(int*, int*);   // 0x00000001403F3110
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0

// 0x0000000140481D00
void sub_0000000140481D00(Object_140481D00_2* pArg1)
{
    Object_140481D00 tLocal2;
    Object_140481D00_1* pLocal1 = (Object_140481D00_1*)(&tLocal2);
    pLocal1->n00 = pArg1->n00;
    pLocal1->n01 = pArg1->n01;
    pLocal1->n02 = pArg1->n02;
    unsigned long long nLocal3 = (unsigned long long)(&pLocal1->n03);
    nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + (long long)SStrCopySafe((void*)nLocal3, &pArg1->n0B, 256) + 1);
    nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + (long long)SStrCopySafe((void*)nLocal3, &pArg1->n10B, 61) + 1);
    int nLocal4 = 0;
    Object_140481D00_4* pLocal5 = (Object_140481D00_4*)nLocal3;
    ++nLocal3;
    int nLocal6 = sub_0000000140536C90();
    int nLocal7 = sub_0000000140536CA0();
    if (sub_000000014036B540())
    {
        sub_0000000140368350(&nLocal6, &nLocal7);
    }
    else
    {
        sub_00000001403F3110(&nLocal6, &nLocal7);
    }
    ((Object_140481D00_3*)nLocal3)->n00 = nLocal6;
    nLocal3 += 4;
    ((Object_140481D00_3*)nLocal3)->n00 = nLocal7;
    nLocal3 += 4;
    nLocal4 += 8;
    pLocal5->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
    int nLocal8 = sub_0000000140340BA0((void*)(nLocal3 - (long long)pLocal1));
    sub_0000000140484050((unsigned char*)pLocal1, nLocal8);
}
