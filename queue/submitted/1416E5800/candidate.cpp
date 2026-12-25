// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416E5800;
struct Object_1416E5800_1;
struct Object_1416E5800
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1416E5800_1
{
    Object_1416E5800* p00;              // 0x00
};

void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x00000001416E5800
void sub_00000001416E5800(void* pArg1, void* pArg2)
{
    Object_1416E5800_1* pLocal1 = (Object_1416E5800_1*)sub_000000014158EFD0();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x2640), 8);
}
