// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159BFF0;
struct Object_14159BFF0_1;
struct Object_14159BFF0_2;
struct Object_1415A2F00;
struct Object_14159BFF0_2
{
    char _unk0x00[0x60];
};
struct Object_14159BFF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x217];
    int n218;                               // 0x218
};
struct Object_14159BFF0
{
    char _unk0x00[0x120];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
bool sub_000000014159B320(void*);   // 0x000000014159B320
bool sub_00000001415A2F00(Object_1415A2F00*);   // 0x00000001415A2F00
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600

// 0x000000014159BFF0
void* sub_000000014159BFF0(void* pArg1, void* pArg2, Object_14159BFF0_1* pArg3)
{
    Object_14159BFF0 tLocal1;
    sub_00000001403BE870(&tLocal1, &pArg3->n00);
    bool bLocal2 = pArg3->n218 == 1 || pArg3->n218 == 3 || pArg3->n218 == 4 || pArg3->n218 == 2;
    if (bLocal2 && (sub_000000014159B320(pArg1) || sub_00000001415A2F00((Object_1415A2F00*)sub_00000001415BA5F0())))
    {
        Object_14159BFF0_2 tLocal3;
        sub_00000001405715E0(&tLocal3);
        sub_0000000143C63600(&pArg3->n218, &tLocal3);
        void* pLocal4 = sub_000000014033DC20(&pArg3->n00);
        void* pLocal5 = sub_000000014033DC20(&tLocal3);
        sub_00000001404109E0(&tLocal1, (void*)"[%s] %s", pLocal5, pLocal4);
        sub_0000000140572060(&tLocal3);
    }
    sub_00000001403FBA60(pArg2, &tLocal1);
    sub_0000000140386330(&tLocal1);
    return pArg2;
}
