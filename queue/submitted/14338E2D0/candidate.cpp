// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338E2D0;
struct Object_14338E2D0_1;
struct Object_14338E2D0_2;
struct Object_14338E2D0_3;
struct Object_14338E2D0_4;
struct Object_14338E2D0
{
    char _unk0x00[0x30];
    Object_14338E2D0_3* p30;            // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    void* p58;                          // 0x58
};
struct Object_14338E2D0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Object_14338E2D0_2
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
};
struct Object_14338E2D0_3
{
    Object_14338E2D0_2* p00;            // 0x00
};
struct Object_14338E2D0_4
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014338E2D0
void sub_000000014338E2D0(Object_14338E2D0* pArg1, void* pArg2, Object_14338E2D0_4* pArg3)
{
    Object_14338E2D0_1* pLocal1 = (Object_14338E2D0_1*)pArg2;
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339A0A0(pArg1);
    }
    void* pLocal2 = pLocal1->p10;
    ((void (*)(void*, void*, void*, int, void*))pArg1->p30->p00->p180)(&pArg1->p30->p00, pLocal2, &pArg3->n00, 0, 0);
    sub_0000000143365CF0(pArg1->p58, pLocal1->p38);
}
