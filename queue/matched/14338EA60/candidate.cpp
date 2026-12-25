// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338EA60;
struct Object_14338EA60_1;
struct Object_14338EA60_2;
struct Object_14338EA60_3;
struct Object_14338EA60_4;
struct Object_14338EA60
{
    char _unk0x00[0x10];
    Object_14338EA60_3* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
};
struct Object_14338EA60_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Object_14338EA60_2
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
};
struct Object_14338EA60_3
{
    Object_14338EA60_2* p00;            // 0x00
};
struct Object_14338EA60_4
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x000000014338EA60
bool sub_000000014338EA60(Object_14338EA60* pArg1, void* pArg2, Object_14338EA60_4* pArg3)
{
    Object_14338EA60_1* pLocal1 = (Object_14338EA60_1*)pArg2;
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339AC70((char*)pArg1 - 32);
    }
    void* pLocal2 = pLocal1->p10;
    ((void (*)(void*, void*, void*, int, void*))pArg1->p10->p00->p180)(&pArg1->p10->p00, pLocal2, &pArg3->n00, 0, 0);
    return sub_0000000143365E10(pArg1->p38, pLocal1->p38);
}
