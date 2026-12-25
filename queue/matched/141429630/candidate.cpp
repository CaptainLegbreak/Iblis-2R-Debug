// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141429630;
struct Object_141429630_1;
struct Object_141429630_2;
struct Object_141429630_3;
struct Object_141429630_3
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};
struct Object_141429630_2
{
    Object_141429630_3* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_141429630_1
{
    void* _unk0x00[8];
};
struct Object_141429630
{
    char _unk0x00[0x40];
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
void* sub_0000000141384770(void*);   // 0x0000000141384770
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0

// 0x0000000141429630
void sub_0000000141429630(Object_141429630_2* pArg1, int nArg2, void* pArg3)
{
    Object_141429630 tLocal1;
    Object_141429630_1 tLocal2;
    tLocal1 = *(Object_141429630*)sub_00000001411235E0(&tLocal2, &pArg1->n08);
    unsigned char* pLocal3 = sub_0000000142B78350();
    int nLocal4 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal5 = sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(&pArg1->p00->n128)));
    sub_0000000142B833C0(pLocal3, pLocal5, &tLocal1, nLocal4, nullptr, 1);
}
