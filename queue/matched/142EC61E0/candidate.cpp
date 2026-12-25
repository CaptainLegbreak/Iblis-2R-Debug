// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EC61E0;
struct Object_142EC61E0_1;
struct Object_142EC61E0_2;
struct Object_142EC61E0
{
    Object_142EC61E0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_142EC61E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142EC61E0_2
{
    Object_142EC61E0_1* p00;            // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
void* sub_0000000142EC57D0(void*, void*);   // 0x0000000142EC57D0
void* sub_0000000142EC7E60(void*);   // 0x0000000142EC7E60

// 0x0000000142EC61E0
void sub_0000000142EC61E0(Object_142EC61E0* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p00->p00->p08;
    void* pLocal3 = ((void* (*)(void*, int, int))pLocal2)(pLocal1, 72, 8);
    void* pLocal4 = sub_0000000140335550((void*)72, pLocal3);
    void* pLocal5 = sub_0000000142EC7E60(pArg2);
    pArg1->p08 = sub_0000000142EC57D0(pLocal4, pLocal5);
}
