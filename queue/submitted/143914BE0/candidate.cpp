// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14387F5B0;
struct Object_14387F5B0_1;
struct Object_143914BE0;
struct Object_143914BE0_1;
struct Object_143914BE0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};
struct Object_143914BE0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140884DA0(void*);   // 0x0000000140884DA0
void sub_000000014387EDD0(void*, void*);   // 0x000000014387EDD0
void* sub_000000014387F5B0(Object_14387F5B0*, Object_14387F5B0_1*, void*);   // 0x000000014387F5B0

// 0x0000000143914BE0
void sub_0000000143914BE0(void* pArg1, void* pArg2)
{
    Object_143914BE0* pLocal1 = (Object_143914BE0*)pArg1;
    Object_143914BE0_1* pLocal2 = (Object_143914BE0_1*)(&pLocal1->n10);
    if (pLocal2->p00 != pLocal1->p18)
    {
        sub_000000014387EDD0(pArg1, sub_0000000140884DA0(pArg2));
        return;
    }
    void* pLocal3 = sub_000000014387F5B0((Object_14387F5B0*)pArg1, (Object_14387F5B0_1*)pLocal2->p00, sub_0000000140884DA0(pArg2));
}
