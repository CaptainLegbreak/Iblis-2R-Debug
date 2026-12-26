// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144B0C2B0;
struct Object_144B04C10;
struct Object_144B04C10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xCF];
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    unsigned char n108;                 // 0x108
};

struct Temp_144B08A60
{
    Temp_144B08A60(void*);   // 0x0000000144B06C50
    // iblis: differs a constructor
    ~Temp_144B08A60();   // 0x0000000144B08A60
    void* aData[1];
};
Temp_144B08A60 Made_144B2DD20(void*, void*);   // 0x0000000144B2DD20
// iblis: differs a constructor
struct Class_144B087F0
{
    void* sub_0000000144B087F0(void*);   // 0x0000000144B087F0
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
extern char g_00000001490A42C8[];   // 0x00000001490A42C8
extern void* g_0000000149CD8730;   // 0x0000000149CD8730
extern void* g_0000000149CD8738;   // 0x0000000149CD8738
void* sub_0000000140385710(void*);   // 0x0000000140385710
int sub_0000000144B06530();   // 0x0000000144B06530
void sub_0000000144B08840(void*);   // 0x0000000144B08840
void* sub_0000000144B0C2B0(Object_144B0C2B0*);   // 0x0000000144B0C2B0

// 0x0000000144B04C10
void* sub_0000000144B04C10(Object_144B04C10* pArg1, void* pArg2)
{
    sub_0000000144B08840(pArg1);
    pArg1->p00 = g_00000001490A42C8;
    pArg1->n08 = sub_0000000144B06530();
    sub_0000000140385710(&pArg1->n10);
    sub_0000000144B0C2B0((Object_144B0C2B0*)(&pArg1->n28));
    pArg1->pF8 = 0;
    pArg1->p100 = 0;
    ((Class_144B087F0*)(&pArg1->n108))->sub_0000000144B087F0((void*)&(const Temp_144B08A60&)(pArg2 ? Temp_144B08A60(pArg2) : Made_144B2DD20(g_0000000149CD8730, g_0000000149CD8738)));
    return pArg1;
}
