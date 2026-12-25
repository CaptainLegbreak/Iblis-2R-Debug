// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CBFE50;
struct Object_145232DB0;
struct Object_145232DB0_1;
struct Object_145232DB0_2;
struct Object_145232DB0_3;
struct Object_145232DB0_4;
struct Object_145232DB0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_145232DB0_3
{
    void* _unk0x00[12];
};
struct Object_145232DB0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    int n98;                                // 0x98
    char _unk0x9C[0x4];
};
struct Object_145232DB0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x30];
    Object_145232DB0_4* p58;                // 0x58
    char _unk0x60[0x368];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                     // 0x3E0
};
struct Object_145232DB0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493AD71E[];   // 0x00000001493AD71E
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
bool sub_000000014515F220(void*);   // 0x000000014515F220
void* sub_000000014525C990(void*, void*);   // 0x000000014525C990
void* sub_0000000145262B00(void*);   // 0x0000000145262B00
void sub_0000000145262CB0(void*);   // 0x0000000145262CB0
void* sub_00000001452638F0(void*);   // 0x00000001452638F0
void* sub_00000001452662B0(void*, void*);   // 0x00000001452662B0
void* sub_0000000145266410(void*, void*);   // 0x0000000145266410
void* sub_0000000145266B00(void*, void*);   // 0x0000000145266B00
void sub_0000000145266CA0(void*, int);   // 0x0000000145266CA0
void sub_0000000145266DD0(void*, int);   // 0x0000000145266DD0
void* sub_0000000145266E10(void*, void*);   // 0x0000000145266E10
void* sub_000000014586E3B0(void*);   // 0x000000014586E3B0
void sub_000000014586E400(void*);   // 0x000000014586E400

// 0x0000000145232DB0
void sub_0000000145232DB0(Object_145232DB0_1* pArg1, void* pArg2)
{
    Object_145232DB0 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"NetworkV1Impl::SubmitTrace");
    int nLocal2 = 0;
    void* pLocal3 = &pArg1->n3C8;
    Object_145232DB0_2* pLocal4 = (Object_145232DB0_2*)sub_0000000145262B00(pLocal3);
    for (Object_145232DB0_2* pLocal5 = (Object_145232DB0_2*)sub_00000001452638F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_145232DB0_2* pLocal6 = pLocal4;
        Object_145232DB0_3 tLocal7;
        sub_000000014586E3B0(&tLocal7);
        sub_0000000145266410(&tLocal7, pArg2 ? pArg2 : g_00000001493AD71E);
        Buffer tLocal8;
        sub_0000000145266B00(&tLocal7, sub_000000014525C990(&tLocal8, &pLocal6->n70));
        FreeBuffer(tLocal8);
        sub_0000000145266CA0(&tLocal7, pLocal6->n98);
        ++nLocal2;
        sub_0000000145266DD0(&tLocal7, nLocal2);
        if (sub_000000014515F220(&pLocal6->n00))
        {
            Object_145232DB0_2* pLocal9 = pLocal6;
            Buffer tLocal10;
            sub_000000014515EF10(pLocal9, &tLocal10);
            sub_0000000145266E10(&tLocal7, &tLocal10);
            FreeBuffer(tLocal10);
        }
        if (sub_000000014515F220(&pLocal6->n38))
        {
            void* pLocal11 = &pLocal6->n38;
            Buffer tLocal12;
            sub_000000014515EF10(pLocal11, &tLocal12);
            sub_00000001452662B0(&tLocal7, &tLocal12);
            FreeBuffer(tLocal12);
        }
        pArg1->p58->Slot2(&tLocal7);
        sub_000000014586E400(&tLocal7);
    }
    pArg1->n3E0 = 0;
    sub_0000000145262CB0(&pArg1->n3C8);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
