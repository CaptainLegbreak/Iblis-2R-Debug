// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299DE80;
struct Object_14299DE80_1;
struct Object_1429C0DE0;
struct Object_1429C7010_1;
struct Object_14299DE80_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14299DE80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};
struct Object_1429C0DE0
{
    void* _unk0x00[2];
};

void* sub_00000001429B3860(void*, int);   // 0x00000001429B3860
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429C0DE0(Object_1429C0DE0*, int, float);   // 0x00000001429C0DE0
void* sub_00000001429C7010(Object_1429C7010_1*);   // 0x00000001429C7010
void* sub_00000001429C7280(void*, void*, void*);   // 0x00000001429C7280
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014299DE80
void sub_000000014299DE80(Object_14299DE80_1* pArg1, int nArg2, float fArg3)
{
    Object_14299DE80* pLocal1 = (Object_14299DE80*)sub_00000001429B3860(&pArg1->n00, nArg2);
    if ((void*)pLocal1 == (void*)sub_00000001429C7010((Object_1429C7010_1*)(&pArg1->n00)) || pLocal1->n00 != nArg2)
    {
        Object_14299DE80_1* pLocal2 = pArg1;
        Object_1429C0DE0 tLocal3;
        sub_00000001429C7280(pLocal2, pLocal1, sub_00000001429C0DE0(&tLocal3, nArg2, fArg3));
        return;
    }
    pLocal1->f08 = fArg3;
}
