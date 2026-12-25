// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533D0B0;
struct Object_145338410;
struct Object_145338410_1;
struct Object_145338410_2;
struct Object_145338410_3;
struct Object_145338410
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_145338410_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_145338410_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_145338410_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

extern char g_0000000149CF5870[];   // 0x0000000149CF5870
extern char g_0000000149CF58C0[];   // 0x0000000149CF58C0
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40
void sub_000000014533D0B0(unsigned short, Object_14533D0B0*);   // 0x000000014533D0B0
void sub_000000014533D310(int, void const*, char**);   // 0x000000014533D310

// 0x0000000145338410
int sub_0000000145338410(Object_145338410* pArg1, Object_145338410_3* pArg2, int nArg3, unsigned short nArg4, void* pArg5, int nArg6)
{
    Object_145338410_1* pLocal1 = 0;
    if (!pArg1)
    {
        sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF5870);
        return -0x10004;
    }
    if (pArg1->p10 == (void*)-1 || ((long long)pArg1->p10 ^ (long long)pArg1->p18) != 0x12345678)
    {
        sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF58C0, pArg1, pArg1->p10, pArg1->p18);
        return -0x10005;
    }
    pLocal1 = (Object_145338410_1*)(&pLocal1->n02);
    pLocal1 = (Object_145338410_1*)(&((char*)pLocal1)[nArg4]);
    pLocal1 = (Object_145338410_1*)(&pLocal1->n04);
    pLocal1 = (Object_145338410_1*)(&pLocal1->n04);
    void* pLocal3;
    Object_145338410_2* pLocal2 = (Object_145338410_2*)sub_0000000145339EF0(11, &pLocal1, &pLocal3, 1, pArg1);
    if (!pLocal2)
    {
        return -0x10003;
    }
    pLocal2->n18 = pArg2 ? pArg2->n20 : -1;
    sub_000000014533CF40(nArg3, &pLocal3);
    sub_000000014533D0B0(nArg4, (Object_14533D0B0*)(&pLocal3));
    sub_000000014533D310(nArg4, pArg5, (char**)(&pLocal3));
    sub_000000014533CF40(nArg6, &pLocal3);
    return sub_000000014533A6F0(pLocal2, pArg1);
}
