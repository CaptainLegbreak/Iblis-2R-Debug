// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143968140;
struct Object_143968140_1;
struct Object_143968140_2;
struct Object_143968140_3;
struct Object_143968140_4;
struct Object_143968140_5;
struct Object_143968140
{
    char _unk0x00[0x10];
    Object_143968140_1* p10;            // 0x10
};
struct Object_143968140_1
{
    char _unk0x00[0x74];
    int n74;                            // 0x74
    int n78;                            // 0x78
    char _unk0x7C[0xD4];
    unsigned char n150;                 // 0x150
};
struct Object_143968140_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_143968140_3
{
    void* p00;                          // 0x00
};
struct Object_143968140_4
{
    void* p00;                          // 0x00
};
struct Object_143968140_5
{
    void* p00;                          // 0x00
};

int sub_0000000143858520(int, int);   // 0x0000000143858520
int sub_0000000143858680(int, int);   // 0x0000000143858680
void* sub_000000014396D1A0(void*, void*);   // 0x000000014396D1A0
void* sub_0000000143970050(void*);   // 0x0000000143970050

// 0x0000000143968140
void sub_0000000143968140(Object_143968140* pArg1, int nArg2, Object_143968140_5* pArg3, Object_143968140_3* pArg4, Object_143968140_4* pArg5, int nArg6)
{
    void* pLocal1 = sub_0000000143970050(&pArg1->p10->n150);
    int nLocal2 = 2;
    if (sub_0000000143970050(&pArg1->p10->n150) > (void*)4)
    {
        pLocal1 = (void*)((unsigned long long)pLocal1 / 2);
    }
    void* pLocal3 = 0;
    if (nArg6 == 1)
    {
        pLocal3 = (void*)((unsigned long long)sub_0000000143970050(&pArg1->p10->n150) / 2);
    }
    Object_143968140_2* pLocal4 = (Object_143968140_2*)sub_000000014396D1A0(&pArg1->p10->n150, pLocal3);
    if (sub_0000000143858680(nArg2, pLocal4->n34))
    {
        pArg4->p00 = 0;
        pArg5->p00 = 0;
        pArg3->p00 = 0;
    }
    void* pLocal5 = (char*)pLocal4->p00 + (long long)sub_0000000143858520(nArg2, pLocal4->n34) * (long long)pLocal4->p28;
    int nLocal6 = sub_0000000143858520(pArg1->p10->n74, pLocal4->n30);
    int nLocal7 = sub_0000000143858520(pArg1->p10->n78, pLocal4->n30);
    pArg3->p00 = &((char*)pLocal5)[(long long)nLocal6 * (long long)pLocal4->p20];
    void* pLocal8 = (char*)(void*)((char*)(&((char*)pLocal5)[(long long)nLocal7 * (long long)pLocal4->p20]) - (char*)(&((char*)pLocal5)[(long long)nLocal6 * (long long)pLocal4->p20])) + 2;
    unsigned long long nLocal9 = (unsigned long long)pLocal8 / (unsigned long long)(long long)nLocal2;
    unsigned long long nLocal10 = nLocal9 / (unsigned long long)pLocal1 + 1;
    pArg4->p00 = (void*)(nLocal10 / 8);
    pArg5->p00 = (void*)(nLocal10 % 8);
}
