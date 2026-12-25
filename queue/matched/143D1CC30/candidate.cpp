// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143D1CC30;
struct Object_143D1CC30_1;
struct Object_143D1CC30_2;
struct Object_143D1CC30_3;
struct Object_143D1CC30_4;
struct Object_143D1CC30_5;
struct Object_143D1CC30_6;
struct Object_143D1CC30_6
{
    void* _unk0x00[6];
};
struct Object_143D1CC30_5
{
    void* _unk0x00[5];
};
struct Object_143D1CC30_4
{
    char _unk0x00[0x507F48];
    Object_143D1CC30_3* p507F48;            // 0x507F48
};
struct Object_143D1CC30_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143D1CC30_2
{
    char _unk0x00[0x50];
};
struct Object_143D1CC30_1
{
    char _unk0x00[0x60];
};
struct Object_143D1CC30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001486133FF[];   // 0x00000001486133FF
extern char g_000000014861347F[];   // 0x000000014861347F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void sub_0000000140386370(void*);   // 0x0000000140386370
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_000000014162A850(void*, void*, void*);   // 0x000000014162A850
void* sub_0000000143C69470(void*, void*);   // 0x0000000143C69470
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143CD6CC0(void*, void*);   // 0x0000000143CD6CC0
void* sub_0000000143D1A6C0(void*, void*);   // 0x0000000143D1A6C0
void* sub_0000000143D1A770(void*, void*, void*);   // 0x0000000143D1A770
void* sub_0000000143D1A820(void*, void*, void*);   // 0x0000000143D1A820
void* sub_0000000143D1AD10(void*, void*);   // 0x0000000143D1AD10
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void* sub_0000000143D410F0(void*, void*);   // 0x0000000143D410F0

// 0x0000000143D1CC30
int sub_0000000143D1CC30(Object_143D1CC30_4* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    Object_143D1CC30* pLocal2 = (Object_143D1CC30*)sub_0000000140397DD0(pArg2, 64, nullptr);
    void* pLocal3 = sub_0000000140397DD0(pArg2, 35, nullptr);
    Object_143D1CC30_1 tLocal4;
    unsigned char nLocal5;
    sub_0000000140384050(&tLocal4, g_00000001486133FF, sub_0000000140335370(&nLocal5));
    Object_143D1CC30_2 tLocal6;
    unsigned char nLocal7;
    sub_000000014162A850(&tLocal6, g_000000014861347F, sub_0000000140335370(&nLocal7));
    if (pLocal2 != (Object_143D1CC30*)-1)
    {
        Buffer tLocal8;
        sub_0000000143C69470(&tLocal4, sub_000000014039A230(pArg2, &tLocal8, nullptr, pLocal2));
        FreeBuffer(tLocal8);
        Buffer tLocal9;
        sub_0000000143D410F0(&tLocal6, sub_000000014039A230(pArg2, &tLocal9, &pLocal2->n01, (void*)-1));
        FreeBuffer(tLocal9);
        nLocal1 = 1;
    }
    else if (pLocal3 == (void*)-1)
    {
        sub_0000000143C694B0(&tLocal4, pArg2);
        nLocal1 = 0;
        nLocal1 = nLocal1;
    }
    else
    {
        sub_0000000143CD6CC0(&tLocal6, pArg2);
        nLocal1 = 2;
    }
    void* pLocal10 = &pArg1->p507F48->nF0;
    Object_143D1CC30_5 tLocal11;
    sub_0000000143D1B720(pLocal10, &tLocal11);
    if (!sub_00000001403975D0(&tLocal4))
    {
        Object_143D1CC30_6 tLocal12;
        sub_0000000143C7A790(&tLocal12, 0);
        sub_0000000143D1A820(&tLocal11, &tLocal4, &tLocal12);
        if (!sub_00000001403975D0(&tLocal6))
            sub_0000000143D1A770(&tLocal11, &tLocal6, &tLocal12);
        sub_0000000143C7C260(&tLocal12);
    }
    else if (!sub_00000001403975D0(&tLocal6))
        sub_0000000143D1A6C0(&tLocal11, &tLocal6);
    sub_0000000143D1AD10(&tLocal11, pArg3);
    int nLocal13 = nLocal1;
    sub_0000000143D41030(&tLocal11);
    sub_00000001415A0560(&tLocal6);
    sub_0000000140386370(&tLocal4);
    return nLocal13;
}
