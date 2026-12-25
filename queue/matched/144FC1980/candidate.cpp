// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FC1980;
struct Object_144FC1980
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149383C28[];   // 0x0000000149383C28
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DE0(void*);   // 0x0000000144FF1DE0
void sub_000000014500A380(void*, void*, void*, void*);   // 0x000000014500A380

// 0x0000000144FC1980
void* sub_0000000144FC1980(Object_144FC1980* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383C28;
    void* pLocal1 = sub_0000000140335550((void*)496, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1DE0(pArg4);
    void* pLocal3 = sub_0000000144FF1D80(pArg3);
    void* pLocal4 = sub_0000000144FF1D60(pArg2);
    sub_000000014500A380(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
