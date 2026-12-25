// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct Object_14313A620;
struct Object_14313A620_1;
struct Object_14313A620_2;
struct Object_14313A620_2
{
    void* _unk0x00[4];
};
struct Object_14313A620_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14313A620
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_000000014313A960(void*, void*, int);   // 0x000000014313A960
void sub_000000014313B740(void*, void*, unsigned char);   // 0x000000014313B740
void* sub_000000014313C340(void*);   // 0x000000014313C340
bool sub_000000014313C480(void*);   // 0x000000014313C480
void sub_000000014313C5B0(void*);   // 0x000000014313C5B0
void sub_000000014313C650(void*, void*);   // 0x000000014313C650
void* sub_000000014313C8C0(void*);   // 0x000000014313C8C0

// 0x000000014313A620
unsigned char sub_000000014313A620(Object_14313A620* pArg1)
{
    int nLocal1;
    if (sub_000000014313C480(&pArg1->n20))
        nLocal1 = (int)sub_000000014313C8C0(&pArg1->n08);
    else
    {
        Object_14313A620_1 tLocal2 = {};
        unsigned char nLocal3 = tLocal2.n00;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n20));
        void* pLocal6 = sub_00000001403963A0(&pArg1->n20);
        sub_000000014313B740(pLocal6, pLocal5, nLocal4);
        nLocal1 = *(int*)sub_000000014313C340(&pArg1->n20);
        sub_000000014313C5B0(&pArg1->n20);
    }
    Object_14313A620_2 tLocal7;
    sub_000000014313A960(&tLocal7, pArg1->p00, nLocal1);
    void* pLocal8 = &pArg1->n08;
    sub_000000014313C650(pLocal8, &tLocal7);
    return 1;
}
