// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1408642C0;
struct Object_1408642C0_1;
struct Object_1408642C0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};
struct Object_1408642C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    unsigned char nA1;                      // 0xA1
    unsigned char nA2;                      // 0xA2
    unsigned char nA3;                      // 0xA3
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
};

extern char g_0000000145C9CA43[];   // 0x0000000145C9CA43
extern char g_0000000145C9CA44[];   // 0x0000000145C9CA44
extern char g_0000000145C9CA45[];   // 0x0000000145C9CA45
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140366D90(void*);   // 0x0000000140366D90
void sub_0000000140864970(void*, void*);   // 0x0000000140864970
void sub_0000000140864E90(void*, void*);   // 0x0000000140864E90
void sub_0000000140865200(void*, void*);   // 0x0000000140865200
void sub_00000001408656D0(void*, void*);   // 0x00000001408656D0
void* sub_0000000140867C30(void*, void*);   // 0x0000000140867C30
void* sub_0000000140867CF0(void*);   // 0x0000000140867CF0

// 0x00000001408642C0
void* sub_00000001408642C0(Object_1408642C0* pArg1, unsigned char nArg2, Object_1408642C0_1* pArg3)
{
    Object_1408642C0* pLocal1 = pArg1;
    int nLocal2 = 0;
    sub_0000000140867C30(pLocal1, &nLocal2);
    void* pLocal3 = &pArg1->n08;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)g_0000000145C9CA43, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n30;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)g_0000000145C9CA44, (unsigned long long)sub_0000000140335370(&nLocal6));
    pArg1->n58 = 0;
    sub_0000000140366D90(&pArg1->n60);
    sub_0000000140867CF0(&pArg1->n80);
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->nA0 = 0;
    pArg1->nA1 = 0;
    pArg1->nA2 = 0;
    pArg1->nA3 = 0;
    pArg1->nA4 = 0;
    void* pLocal7 = &pArg1->nA8;
    unsigned char nLocal8;
    sub_00000001403353E0(pLocal7, (void const*)g_0000000145C9CA45, (unsigned long long)sub_0000000140335370(&nLocal8));
    pArg1->nD0 = nArg2;
    switch (Byte(pArg3->n08))
    {
    case Byte(0):
        sub_0000000140864970(pArg1, pArg3->p00);
        break;
    case Byte(1):
        if (pArg3->n09)
            sub_0000000140865200(pArg1, pArg3->p00);
        else
            sub_0000000140864E90(pArg1, pArg3->p00);
        break;
    case Byte(2):
        sub_00000001408656D0(pArg1, pArg3->p00);
    }
    return pArg1;
}
