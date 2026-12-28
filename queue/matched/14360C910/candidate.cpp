// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14360C910;
struct Object_14360C910
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    unsigned char n2D;                  // 0x2D
    unsigned char n2E;                  // 0x2E
    char _unk0x2F[0x1];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Interface_14360C910
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void sub_000000014360C0B0(void*, void*, int);   // 0x000000014360C0B0
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014360C910
void* sub_000000014360C910(Object_14360C910* pArg1, void* pArg2, unsigned int nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n2D = 0;
    pArg1->n2E = 0;
    pArg1->p30 = (void*)(*(long long*)g_000000014823BAA8);
    void* pLocal1 = &pArg1->n38;
    sub_000000014360C0B0(pLocal1, pArg2, 16);
    pArg1->p18 = ((Interface_14360C910*)pArg2)->vf1((unsigned long long)nArg3, 0x1000);
    bcCreateSyncEvent(&pArg1->n68, 1, 0);
    return pArg1;
}
