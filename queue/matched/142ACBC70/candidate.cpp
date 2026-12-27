// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142ADB0A0;
struct Object_142ADF770;
struct Object_142ACBC70;
struct Object_142ACBC70_1;
struct Object_142ACBC70_2;
struct Object_142ACBC70_3;
struct Object_142ACBC70
{
    long long _unk0x00[5];
};
struct Object_142ACBC70_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142ACBC70_2
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142ACBC70_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_000000014AFC14F8[];   // 0x000000014AFC14F8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* size(void*);   // 0x000000014033EFC0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_0000000142AC3F80(void*, void*, void*);   // 0x0000000142AC3F80
void sub_0000000142ADB0A0(Object_142ADB0A0*, void*, void*);   // 0x0000000142ADB0A0
void* sub_0000000142ADF770(Object_142ADF770*, void*);   // 0x0000000142ADF770
void* sub_0000000142AE2B60(void*);   // 0x0000000142AE2B60
void* sub_0000000142AE3150(void*);   // 0x0000000142AE3150
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
void bcCloseFile(void**);   // 0x0000000143791430
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x0000000142ACBC70
void sub_0000000142ACBC70(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = (unsigned char)bcIsStrNullOrEmpty((char*)pArg1);
    if (nLocal1)
    {
        sub_0000000142AC3F80(pArg1, (void*)"SUMMARY", (void*)".csv");
    }
    void* pLocal2;
    Class_1434F20F0_0(&pLocal2);
    int nLocal3 = sub_0000000143791140(&pLocal2, pArg1, 6, 0);
    if (sub_000000014033AD30(&nLocal3))
    {
        Object_142ACBC70 tLocal4;
        InlineString16(&tLocal4);
        if (nLocal1)
        {
            void* pLocal5 = g_000000014AFC14F8;
            Object_142ACBC70_1* pLocal6 = (Object_142ACBC70_1*)sub_0000000142AE2B60(pLocal5);
            void* pLocal7 = sub_0000000142AE3150(pLocal5);
            for (; pLocal6 != pLocal7; pLocal6 = (Object_142ACBC70_1*)(&pLocal6->n38))
            {
                void* pLocal8 = pLocal6;
                sub_0000000142ADF770((Object_142ADF770*)pLocal8, &tLocal4);
            }
            sub_000000014033D8E0(&tLocal4, (void*)"\n");
        }
        void* pLocal9 = g_000000014AFC14F8;
        Object_142ACBC70_2* pLocal10 = (Object_142ACBC70_2*)sub_0000000142AE2B60(pLocal9);
        void* pLocal11 = sub_0000000142AE3150(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_142ACBC70_2*)(&pLocal10->n38))
        {
            Object_142ACBC70_3* pLocal12 = (Object_142ACBC70_3*)pLocal10;
            void* pLocal13 = &pLocal12->n10;
            sub_0000000142ADB0A0((Object_142ADB0A0*)pLocal13, &tLocal4, pArg2);
        }
        sub_000000014033D8E0(&tLocal4, (void*)"\n");
        int nLocal14 = (int)(long long)size(&tLocal4);
        void* pLocal15 = c_str(&tLocal4);
        int nLocal17;
        int nLocal16 = sub_0000000143791970(&pLocal2, pLocal15, nLocal14, &nLocal17);
        bcCloseFile(&pLocal2);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    sub_0000000143790650(&pLocal2);
}
