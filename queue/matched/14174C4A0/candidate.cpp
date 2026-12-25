// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EA430;
struct Object_14174C4A0;
struct Object_14174C4A0_1;
struct Object_14174C4A0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14174C4A0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x47];
    void* p70;                          // 0x70
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7];
};

struct Element_1417319C0
{
    ~Element_1417319C0();   // 0x00000001406E5030
    void* _unk0x00[1];
};
extern void* g_0000000145FD0A18;   // 0x0000000145FD0A18
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void* sub_00000001406EA430(Object_1406EA430*);   // 0x00000001406EA430
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141798370(void*, void*);   // 0x0000000141798370

// 0x000000014174C4A0
void* sub_000000014174C4A0(Object_14174C4A0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_14174C4A0_1 tLocal2;
    sub_000000014060BB40(&tLocal2, 0);
    tLocal2.n10 = 0;
    tLocal2.p18 = 0;
    tLocal2.n20 = 0;
    sub_00000001404262F0(&tLocal2.n28);
    tLocal2.p70 = g_0000000145FD0A18;
    tLocal2.n78 = 0;
    sub_0000000141798370(pLocal1, &tLocal2);
    ((Element_1417319C0*)(&tLocal2))->Element_1417319C0::~Element_1417319C0();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001406EA430((Object_1406EA430*)(&pArg1->n48));
}
