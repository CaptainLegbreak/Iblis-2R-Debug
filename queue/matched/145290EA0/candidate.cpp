// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CC3240;
struct Object_14528C8C0_1;
struct Object_145290EA0;
struct Object_145290EA0_1;
struct Object_145290EA0_2;
struct Object_145290EA0
{
    char _unk0x00[0x58];
    Object_145290EA0_2* p58;            // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                  // 0x90
};
struct Object_145290EA0_1
{
    Object_145290EA0* p00;              // 0x00
};
struct Object_145290EA0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_145290EA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_000000014528C8C0(Object_14528C8C0_1*);   // 0x000000014528C8C0
void sub_000000014528D1D0(void*);   // 0x000000014528D1D0

// 0x0000000145290EA0
void sub_0000000145290EA0(Object_145290EA0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        pArg1->p00->n90 = 1;
        ((Interface_145290EA0*)(&pArg1->p00->p58))->vf2();
        sub_000000014528C8C0((Object_14528C8C0_1*)pArg1->p00);
        return;
    }
    if (pArg1->p00->n90)
    {
        sub_000000014528D1D0(pArg1->p00);
        return;
    }
    void* pLocal1 = &pArg1->p00->p58;
    void* pLocal2;
    ((void (*)(void*, void*, void*))pArg1->p00->p58->p08)(pLocal1, sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal2, 5, 9)), (void*)"[INTERNAL] Failed to announce");
}
