// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416D77C0;
struct Object_1416D77C0_1;
struct Object_1416D77C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1416D77C0_1
{
    Object_1416D77C0* p00;              // 0x00
};

void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x00000001416D77C0
void sub_00000001416D77C0(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_1416D77C0_1* pLocal1 = (Object_1416D77C0_1*)sub_000000014158EFD0();
    void* pLocal2 = pLocal1->p00->p10;
    ((void (*)(void*, void*, void*, int))pLocal2)(pLocal1, pArg4, (void*)(long long)nArg3, 16);
}
