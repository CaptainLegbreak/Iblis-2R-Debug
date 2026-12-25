// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338EB40;
struct Object_14338EB40_1;
struct Object_14338EB40_2;
struct Object_14338EB40_3;
struct Object_14338EB40
{
    char _unk0x00[0x10];
    Object_14338EB40_3* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
};
struct Object_14338EB40_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Object_14338EB40_2
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};
struct Object_14338EB40_3
{
    Object_14338EB40_2* p00;            // 0x00
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014338EB40
bool sub_000000014338EB40(Object_14338EB40* pArg1, void* pArg2, unsigned char nArg3, float fArg4, unsigned char nArg5)
{
    Object_14338EB40_1* pLocal1 = (Object_14338EB40_1*)pArg2;
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339AC70((char*)pArg1 - 32);
    }
    void* pLocal2 = pLocal1->p10;
    ((void (*)(void*, void*, int, float, unsigned char, int, void*))pArg1->p10->p00->p178)(&pArg1->p10->p00, pLocal2, nArg3, fArg4, nArg5, 0, 0);
    return sub_0000000143365E10(pArg1->p38, pLocal1->p38);
}
