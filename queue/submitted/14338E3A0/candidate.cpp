// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338E3A0;
struct Object_14338E3A0_1;
struct Object_14338E3A0_2;
struct Object_14338E3A0_3;
struct Object_14338E3A0
{
    char _unk0x00[0x30];
    Object_14338E3A0_3* p30;            // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    void* p58;                          // 0x58
};
struct Object_14338E3A0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Object_14338E3A0_2
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};
struct Object_14338E3A0_3
{
    Object_14338E3A0_2* p00;            // 0x00
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014338E3A0
void sub_000000014338E3A0(Object_14338E3A0* pArg1, void* pArg2, unsigned char nArg3, float fArg4, unsigned char nArg5)
{
    Object_14338E3A0_1* pLocal1 = (Object_14338E3A0_1*)pArg2;
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339A0A0(pArg1);
    }
    void* pLocal2 = pLocal1->p10;
    ((void (*)(void*, void*, int, float, unsigned char, int, void*))pArg1->p30->p00->p178)(&pArg1->p30->p00, pLocal2, nArg3, fArg4, nArg5, 0, 0);
    sub_0000000143365CF0(pArg1->p58, pLocal1->p38);
}
