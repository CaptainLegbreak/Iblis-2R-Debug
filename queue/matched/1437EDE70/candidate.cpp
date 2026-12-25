// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437EDE70;
struct Object_1437EDE70_1;
struct Object_1437EDE70
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    char _unk0x40[0xC8];
};
struct Object_1437EDE70_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern int g_0000000148277310;   // 0x0000000148277310
extern int g_0000000148277318;   // 0x0000000148277318
extern int g_0000000148277320;   // 0x0000000148277320
void sub_00000001437EA770(void*, int, void*, void*, void*, void**, int);   // 0x00000001437EA770

// 0x00000001437EDE70
void sub_00000001437EDE70(Object_1437EDE70_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1437EDE70 tLocal1 = {};
    tLocal1.p00 = (void*)(*(long long*)((char*)pArg3 + (long long)g_0000000148277310));
    tLocal1.n0C = 3;
    tLocal1.p20 = (void*)(*(long long*)((char*)pArg3 + (long long)g_0000000148277320));
    tLocal1.n2C = 3;
    tLocal1.p30 = (void*)(*(long long*)((char*)pArg3 + (long long)g_0000000148277318));
    tLocal1.n3C = 3;
    sub_00000001437EA770(pArg2, pArg1->n00, pArg1->p08, pArg1->p10, pArg3, (void**)(&tLocal1), nArg4);
}
