// The code of 0x00000001416E57A0 with other addresses and constants; the names are placeholders.
struct Object_14166DB70;
struct Object_14166DB70_1;
struct Object_14166DB70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14166DB70_1
{
    Object_14166DB70* p00;              // 0x00
};

void* sub_000000014158EFD0();   // 0x000000014158EFD0

// 0x000000014166DB70
void sub_000000014166DB70(void* pArg1, void* pArg2)
{
    Object_14166DB70_1* pLocal1 = (Object_14166DB70_1*)sub_000000014158EFD0();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 64), 8);
}
