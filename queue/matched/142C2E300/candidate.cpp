// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406895F0;
struct Object_142C2E300;
struct Object_142C2E300;
struct Object_142C2E300_2;
struct alignas(8) Object_142C2E300
{
    void* _unk0x00[20];
};
struct Object_142C2E300_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_00000001406895F0(Object_1406895F0*);   // 0x00000001406895F0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000142C36490(void*);   // 0x0000000142C36490
void sub_0000000142CF4C00(void*, void*);   // 0x0000000142CF4C00

// 0x0000000142C2E300
void* sub_0000000142C2E300(Object_142C2E300_2* pArg1, int nArg2, void* pArg3)
{
    Object_142C2E300 tLocal1;
    tLocal1 = *(Object_142C2E300*)sub_0000000142C36490(pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4C00(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001406895F0((Object_1406895F0*)(&pArg1->n48));
}
