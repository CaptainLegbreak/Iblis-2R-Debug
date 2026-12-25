// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533D0B0;
struct Object_145339EF0;
struct Object_145339EF0_1;
struct Object_145339EF0_2;
struct Object_145339EF0_3;
struct Object_145339EF0_4;
struct Object_145339EF0_5;
struct Object_145339EF0_6;
struct Object_145339EF0
{
    Object_145339EF0_1* p00;            // 0x00
};
struct Object_145339EF0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x19];
    unsigned char n1C;                  // 0x1C
};
struct Object_145339EF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_145339EF0_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_145339EF0_4
{
    long long _unk0x00[1];
};
struct Object_145339EF0_5
{
    void* p00;                          // 0x00
};
struct Object_145339EF0_6
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};

extern char g_0000000149CF4AF8[];   // 0x0000000149CF4AF8
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void sub_000000014533D0B0(unsigned short, Object_14533D0B0*);   // 0x000000014533D0B0

// 0x0000000145339EF0
void* sub_0000000145339EF0(int nArg1, Object_145339EF0* pArg2, Object_145339EF0_5* pArg3, int nArg4, Object_145339EF0_3* pArg5)
{
    Object_145339EF0_6* pLocal1 = 0;
    if (nArg4)
    {
        pArg2->p00 = (Object_145339EF0_1*)(&pArg2->p00->n02);
    }
    int nLocal2 = *(int*)((char*)pArg2 + 0);
    pArg2->p00 = (Object_145339EF0_1*)(&pArg2->p00->n1C);
    pLocal1 = (Object_145339EF0_6*)sub_0000000143AE6080((unsigned long long)pArg2->p00);
    if (!pLocal1)
    {
        sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF4AF8);
        return 0;
    }
    memset(pLocal1, 0, (unsigned long long)pArg2->p00);
    Object_145339EF0_2* pLocal3 = (Object_145339EF0_2*)pLocal1;
    pLocal3->n00 = 1;
    pLocal3->n04 = nLocal2;
    pLocal3->n08 = 0;
    pLocal3->n0C = nArg1;
    *(Object_145339EF0_4*)&pLocal3->p10 = *(Object_145339EF0_4*)&pArg5->p20;
    pLocal3->n18 = 0;
    pArg3->p00 = &pLocal1->n1C;
    if (nArg4)
    {
        sub_000000014533D0B0(0, (Object_14533D0B0*)pArg3);
    }
    return pLocal3;
}
