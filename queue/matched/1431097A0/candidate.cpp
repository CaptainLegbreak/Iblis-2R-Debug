// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431097A0;
struct Object_1431097A0_1;
struct Object_1431097A0_2;
struct Object_1431097A0_3;
struct pmUploadAllocator;
struct sub_000000014327C790_Holder;
struct Object_1431097A0_3
{
    void* _unk0x00[3];
};
struct Object_1431097A0_2
{
    void* _unk0x00[2];
};
struct Object_1431097A0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1431097A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x6F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
};
struct pmUploadAllocator
{
    void Cleanup();   // 0x000000014327C180
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC07B0(void*, void*);   // 0x0000000142EC07B0
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void sub_000000014327C790(sub_000000014327C790_Holder*);   // 0x000000014327C790

// 0x00000001431097A0
void sub_00000001431097A0(Object_1431097A0* pArg1, Object_1431097A0_1* pArg2)
{
    void* pLocal1 = sub_0000000142CA8E20(&pArg1->n140);
    sub_00000001430E00A0(pLocal1, &pArg2->n348);
    sub_0000000142CA1AA0(&pArg1->n140, nullptr);
    Object_1431097A0_2 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(&pArg1->n88, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
    Object_1431097A0_3 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n150, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    void* pLocal4;
    sub_0000000142C86F30(&pLocal4, nullptr);
    sub_0000000142CA1670(&pArg1->nC8, &pLocal4);
    sub_0000000142B6E870(&pLocal4);
    void* pLocal5;
    sub_0000000142C86F30(&pLocal5, nullptr);
    sub_0000000142CA1670(&pArg1->nD0, &pLocal5);
    sub_0000000142B6E870(&pLocal5);
    void* pLocal6 = &pArg2->n348;
    sub_0000000142EC07B0(pLocal6, pArg1->p08);
    void* pLocal7 = &pArg2->n348;
    sub_0000000142EC00B0(pLocal7, pArg1->p98);
    void* pLocal8 = &pArg2->n348;
    sub_0000000142EC00B0(pLocal8, pArg1->pA8);
    void* pLocal9 = &pArg2->n348;
    sub_0000000142EC00B0(pLocal9, pArg1->pB8);
    pArg1->pA0 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->pC0 = nullptr;
    sub_000000014327C790((sub_000000014327C790_Holder*)(&pArg1->n10));
    ((pmUploadAllocator*)(&pArg1->n20))->Cleanup();
}
