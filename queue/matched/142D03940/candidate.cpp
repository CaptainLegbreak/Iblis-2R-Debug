// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141066270;
struct Object_1412CFB90;
struct Object_142D03940;
struct sub_0000000142E707A0_Record;
struct Object_142D03940
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x607];
    unsigned char n708;                     // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                     // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                     // 0x720
    char _unk0x721[0x7];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x7];
    void* p730;                             // 0x730
    unsigned char n738;                     // 0x738
    char _unk0x739[0x7];
    unsigned char n740;                     // 0x740
    char _unk0x741[0x3A2F];
    void* p4170;                            // 0x4170
    unsigned char n4178;                    // 0x4178
    char _unk0x4179[0xD7];
    unsigned char n4250;                    // 0x4250
    char _unk0x4251[0x42F];
    unsigned char n4680;                    // 0x4680
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

float DestroyRepeated(void*);   // 0x000000014033A5D0
void sub_0000000141066270(Object_141066270*);   // 0x0000000141066270
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000141104F70(void*, void*);   // 0x0000000141104F70
void sub_000000014110AC50(void*);   // 0x000000014110AC50
void* sub_000000014110C620(void*, void*);   // 0x000000014110C620
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142D0CCE0(void*);   // 0x0000000142D0CCE0
void sub_0000000142D3A440(void*);   // 0x0000000142D3A440
void sub_0000000142D3A4C0(void*);   // 0x0000000142D3A4C0
void sub_0000000142D3A500(void*);   // 0x0000000142D3A500
void sub_0000000142D3A520(void*);   // 0x0000000142D3A520
float sub_0000000142E77DB0(void*, void*);   // 0x0000000142E77DB0

// 0x0000000142D03940
float sub_0000000142D03940(Object_142D03940* pArg1)
{
    sub_0000000142D0CCE0(&pArg1->n4178);
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, nullptr);
    ((Object_1412CFB90*)(&pArg1->n708))->operator=(&pLocal1);
    sub_00000001410668D0(&pLocal1);
    void* pLocal2;
    sub_0000000142C86FC0(&pLocal2, nullptr);
    ((Object_1412CFB90*)(&pArg1->n710))->operator=(&pLocal2);
    sub_00000001410668D0(&pLocal2);
    void* pLocal3;
    sub_0000000142C86FC0(&pLocal3, nullptr);
    ((Object_1412CFB90*)(&pArg1->n718))->operator=(&pLocal3);
    sub_00000001410668D0(&pLocal3);
    void* pLocal4;
    sub_0000000142C86FC0(&pLocal4, nullptr);
    ((Object_1412CFB90*)(&pArg1->n720))->operator=(&pLocal4);
    sub_00000001410668D0(&pLocal4);
    void* pLocal5;
    sub_0000000142C86FC0(&pLocal5, nullptr);
    ((Object_1412CFB90*)(&pArg1->n738))->operator=(&pLocal5);
    sub_00000001410668D0(&pLocal5);
    if (pArg1->p4170)
    {
        void* pLocal6 = pArg1->p4170;
        void* pLocal7 = &sub_0000000142B782F0()->n348;
        sub_0000000142E77DB0(pLocal7, pLocal6);
    }
    if (pArg1->p730)
    {
        void* pLocal8 = pArg1->p730;
        void* pLocal9 = &sub_0000000142B782F0()->n348;
        sub_0000000142E77DB0(pLocal9, pLocal8);
    }
    void* pLocal10;
    sub_0000000141104F70(&pLocal10, nullptr);
    sub_000000014110C620(&pArg1->n4680, &pLocal10);
    sub_000000014110AC50(&pLocal10);
    sub_000000014110AC50(&pArg1->n4680);
    sub_0000000142D3A4C0(&pArg1->n4250);
    sub_0000000142D3A440(&pArg1->n4178);
    sub_0000000142D3A500(&pArg1->n740);
    sub_00000001410668D0(&pArg1->n738);
    sub_00000001410668D0(&pArg1->n728);
    sub_00000001410668D0(&pArg1->n720);
    sub_00000001410668D0(&pArg1->n718);
    sub_00000001410668D0(&pArg1->n710);
    sub_00000001410668D0(&pArg1->n708);
    sub_0000000142D3A520(&pArg1->n100);
    sub_0000000141066270((Object_141066270*)(&pArg1->nA0));
    return DestroyRepeated(&pArg1->n08);
}
