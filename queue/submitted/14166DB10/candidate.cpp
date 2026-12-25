// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14166DB10;
struct Object_14166DB10_1;
struct Object_14166DB10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14166DB10_1
{
    Object_14166DB10* p00;              // 0x00
};

void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x000000014166DB10
void sub_000000014166DB10(void* pArg1, void* pArg2)
{
    Object_14166DB10_1* pLocal1 = (Object_14166DB10_1*)sub_000000014158EFD0();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 << 3), 8);
}
