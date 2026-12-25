// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D844A0;
struct Object_142D844A0_1;
struct Object_142D844A0_2;
struct Object_142D844A0
{
    Object_142D844A0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_142D844A0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142D844A0_2
{
    Object_142D844A0_1* p00;            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
void* sub_0000000142D825C0(void*, void*);   // 0x0000000142D825C0
void* sub_0000000142D88CB0(void*);   // 0x0000000142D88CB0

// 0x0000000142D844A0
void sub_0000000142D844A0(Object_142D844A0* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p00->p00->p08;
    void* pLocal3 = ((void* (*)(void*, int, int))pLocal2)(pLocal1, 272, 8);
    void* pLocal4 = sub_0000000140335550((void*)272, pLocal3);
    void* pLocal5 = sub_0000000142D88CB0(pArg2);
    pArg1->p08 = sub_0000000142D825C0(pLocal4, pLocal5);
}
