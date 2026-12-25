// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B941B0;
struct stbi__context;
struct Object_143B97A00;
struct Object_143B97A00_1;
struct Object_143B97A00_2;
struct Object_143B97A00_3;
struct Object_143B97A00_4;
struct Object_143B97A00
{
    long long _unk0x00[128];
};
struct Object_143B97A00_1
{
    char n00;                           // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_143B97A00_2
{
    int n00;                            // 0x00
};
struct Object_143B97A00_3
{
    int n00;                            // 0x00
};
struct Object_143B97A00_4
{
    int n00;                            // 0x00
};

int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
extern "C" int strcmp(const char*, const char*);
extern "C" int strncmp(const char*, const char*, unsigned long long);
void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
int sub_0000000143B97100(void*);   // 0x0000000143B97100
// iblis: differs the result is used here
char* stbi__hdr_gettoken(stbi__context*, char*);   // 0x0000000143BAC4C0

// 0x0000000143B97A00
int sub_0000000143B97A00(void* pArg1, Object_143B97A00_3* pArg2, Object_143B97A00_2* pArg3, Object_143B97A00_4* pArg4)
{
    int nLocal1 = 0;
    int nLocal2;
    if (!pArg2)
    {
        pArg2 = (Object_143B97A00_3*)(&nLocal2);
    }
    if (!pArg3)
    {
        pArg3 = (Object_143B97A00_2*)(&nLocal2);
    }
    if (!pArg4)
    {
        pArg4 = (Object_143B97A00_4*)(&nLocal2);
    }
    if (!sub_0000000143B97100(pArg1))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    unsigned long long nLocal3;
    Object_143B97A00 tLocal4;
    for (;;)
    {
        nLocal3 = (unsigned long long)stbi__hdr_gettoken((stbi__context*)pArg1, (char*)(&tLocal4));
        if (!(char)((unsigned char*)((void*)nLocal3))[0])
        {
            break;
        }
        if (!strcmp((const char*)nLocal3, "FORMAT=32-bit_rle_rgbe"))
        {
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    nLocal3 = (unsigned long long)stbi__hdr_gettoken((stbi__context*)pArg1, (char*)(&tLocal4));
    if (strncmp((const char*)nLocal3, "-Y ", 3))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    nLocal3 += 3;
    pArg3->n00 = sub_0000000143AAF760((void*)nLocal3, &nLocal3, 10);
    while (((Object_143B97A00_1*)nLocal3)->n00 == 32)
    {
        ++nLocal3;
    }
    if (strncmp((const char*)nLocal3, "+X ", 3))
    {
        sub_0000000143B941B0((Object_143B941B0*)pArg1);
        return 0;
    }
    nLocal3 += 3;
    pArg2->n00 = sub_0000000143AAF760((void*)nLocal3, 0, 10);
    pArg4->n00 = 3;
    return 1;
}
