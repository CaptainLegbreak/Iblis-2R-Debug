// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144823110;
struct Object_144823110
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                  // 0x28
};

extern char g_0000000148FBB0C8[];   // 0x0000000148FBB0C8
void sub_000000014482C4E0(void*);   // 0x000000014482C4E0
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90

// 0x0000000144823110
void* sub_0000000144823110(Object_144823110* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FBB0C8;
    sub_000000014482C4E0(&pArg1->n28);
    return pArg1;
}
