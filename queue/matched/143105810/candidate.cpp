// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143105810;
struct Object_143105810_1;
struct Object_143105810_2;
struct Object_143105810_3;
struct Object_143105810_3
{
    void* _unk0x00[2];
};
struct Object_143105810_2
{
    void* _unk0x00[2];
};
struct Object_143105810_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143105810
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* ap40[1];                          // 0x40
    char _unk0x48[0x38];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000143105C70(void*, void*);   // 0x0000000143105C70

// 0x0000000143105810
void sub_0000000143105810(Object_143105810* pArg1, Object_143105810_1* pArg2)
{
    sub_0000000143105C70(pArg1, pArg2);
    for (unsigned int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal2, pArg1->ap40[(unsigned long long)nLocal1]);
    }
    void* pLocal3;
    sub_0000000142C86F30(&pLocal3, nullptr);
    sub_0000000142CA1670(&pArg1->n38, &pLocal3);
    sub_0000000142B6E870(&pLocal3);
    void* pLocal4;
    sub_0000000142C86F30(&pLocal4, nullptr);
    sub_0000000142CA1670(&pArg1->n30, &pLocal4);
    sub_0000000142B6E870(&pLocal4);
    Object_143105810_2 tLocal5;
    sub_0000000142B6DCD0(&tLocal5, nullptr);
    sub_0000000142B6ECA0(&pArg1->n10, &tLocal5);
    sub_0000000142B6E9B0(&tLocal5);
    Object_143105810_3 tLocal6;
    sub_0000000142B6DCD0(&tLocal6, nullptr);
    sub_0000000142B6ECA0(&pArg1->n20, &tLocal6);
    sub_0000000142B6E9B0(&tLocal6);
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
}
