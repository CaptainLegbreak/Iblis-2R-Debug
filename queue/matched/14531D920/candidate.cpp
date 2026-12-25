// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451CD7F0;
struct Object_14531D920;
struct Object_14531D920_1;
struct Object_1453249C0;
struct Object_14531D920_1
{
    char _unk0x00[0x28];
};
struct Object_14531D920
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    char _unk0x92[0x6];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
};

extern char g_00000001493CFA40[];   // 0x00000001493CFA40
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_00000001451CD7F0(Object_1451CD7F0*, void*, void*);   // 0x00000001451CD7F0
void* sub_0000000145320250(void*, void*);   // 0x0000000145320250
void* sub_0000000145321BC0(void*, void*, void*);   // 0x0000000145321BC0
void* sub_00000001453220C0(void*, void*);   // 0x00000001453220C0
void* sub_0000000145322920(void*, void*);   // 0x0000000145322920
void* sub_0000000145322A40(void*);   // 0x0000000145322A40
void* sub_00000001453235A0(void*);   // 0x00000001453235A0
void* sub_0000000145323650(void*);   // 0x0000000145323650
void* sub_00000001453249C0(Object_1453249C0*, void*);   // 0x00000001453249C0

// 0x000000014531D920
void* sub_000000014531D920(Object_14531D920* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p00 = g_00000001493CFA40;
    void* pLocal1 = &pArg1->n08;
    sub_0000000145322920(pLocal1, pArg6);
    pArg1->p18 = pArg2;
    pArg1->p20 = pArg3;
    void* pLocal2 = &pArg1->n28;
    sub_0000000140C8B2D0(pLocal2, pArg7);
    void* pLocal3 = &pArg1->n50;
    sub_00000001403D4050(pLocal3, pArg8);
    sub_0000000145322A40(&pArg1->n78);
    pArg1->n90 = 0;
    pArg1->n91 = 0;
    pArg1->p98 = nullptr;
    sub_0000000145321BC0(&pArg1->nA0, pArg1, sub_0000000145323650(&pArg1->n08));
    if (!sub_00000001403975D0(pArg4))
    {
        Object_1453249C0* pLocal4 = (Object_1453249C0*)sub_00000001453235A0(&pArg1->n08);
        sub_00000001453249C0(pLocal4, pArg4);
    }
    Object_1451CD7F0* pLocal5 = (Object_1451CD7F0*)sub_00000001453235A0(&pArg1->n08);
    Object_14531D920_1 tLocal6;
    void* pLocal7;
    sub_0000000145320250(&tLocal6, *(void**)sub_00000001453220C0(&pLocal7, pArg1));
    sub_00000001451CD7F0(pLocal5, pArg5, &tLocal6);
    sub_0000000140C8B890(&tLocal6);
    return pArg1;
}
