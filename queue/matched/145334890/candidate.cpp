// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145333280;
struct Object_1453337E0_3;
struct Object_1453337E0_4;
struct Object_1453337E0_5;
struct Object_1453337E0_6;
struct Object_145334F40;
struct Object_145334890;
struct Object_145334890_1;
struct Object_145334890
{
    long long _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_145334890_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
    int n0A;                            // 0x0A
    int n0E;                            // 0x0E
    int n12;                            // 0x12
    int n16;                            // 0x16
    int n1A;                            // 0x1A
    unsigned char n1E;                  // 0x1E
    unsigned short n1F;                 // 0x1F
    unsigned char n21;                  // 0x21
};
#pragma pack(pop)
struct Interface_145334890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern int g_000000014B89C07C;   // 0x000000014B89C07C
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001453337E0(Object_1453337E0_3*, Object_1453337E0_4*, Object_1453337E0_5*, Object_1453337E0_6*);   // 0x00000001453337E0
void* sub_0000000145334DE0(unsigned char, unsigned char, unsigned int, void**, unsigned int*);   // 0x0000000145334DE0
unsigned char sub_0000000145334F40(Object_145334F40*, int, int);   // 0x0000000145334F40
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x0000000145334890
unsigned char sub_0000000145334890()
{
    if (!sub_00000001453354F0())
    {
        return 0;
    }
    void* pLocal1 = 0;
    unsigned char nLocal2 = 0;
    Object_145334890 tLocal3;
    ((Interface_145334890*)g_000000014B89C070)->vf8(&tLocal3);
    unsigned int nLocal4 = (unsigned int)(long long)sub_000000014033EFC0(&tLocal3);
    unsigned int nLocal5 = (unsigned int)((unsigned long long)nLocal4 + 33);
    unsigned int nLocal6 = 0;
    void* pLocal7 = 0;
    pLocal1 = sub_0000000145334DE0(1, 3, nLocal5, &pLocal7, &nLocal6);
    if (!pLocal1)
    {
        sub_00000001417D5050((void*)"Failed to init WAM Hello message\n");
        unsigned char nLocal8 = 0;
        FreeBuffer(*(Buffer*)(&tLocal3));
        return (unsigned char)nLocal8;
    }
    Object_145334890_1* pLocal9 = (Object_145334890_1*)pLocal7;
    void* pLocal10 = &pLocal9->n21;
    unsigned char nLocal14;
    int nLocal12;
    int nLocal13;
    int nLocal11;
    sub_00000001453337E0((Object_1453337E0_3*)(&nLocal11), (Object_1453337E0_4*)(&nLocal12), (Object_1453337E0_5*)(&nLocal13), (Object_1453337E0_6*)(&nLocal14));
    pLocal9->n01 = 2;
    pLocal9->n00 = 1;
    pLocal9->n12 = nLocal11;
    pLocal9->n16 = nLocal12;
    pLocal9->n1A = nLocal13;
    pLocal9->n1E = nLocal14;
    pLocal9->n02 = 1;
    pLocal9->n04 = 27;
    pLocal9->n06 = g_000000014B89C07C;
    pLocal9->n0E = 0;
    pLocal9->n0A = 0;
    pLocal9->n1F = *(unsigned short*)((char*)&nLocal4 + 0);
    unsigned long long nLocal15 = (unsigned long long)(unsigned int)pLocal9->n1F;
    void* pLocal16 = c_str(&tLocal3);
    memcpy(pLocal10, pLocal16, nLocal15);
    nLocal2 = sub_0000000145334F40((Object_145334F40*)pLocal1, nLocal6, 0);
    if (pLocal1)
    {
        ((Interface_145334890*)g_000000014B89C070)->vf2(pLocal1);
    }
    unsigned char nLocal17 = nLocal2;
    FreeBuffer(*(Buffer*)(&tLocal3));
    return (unsigned char)nLocal17;
}
