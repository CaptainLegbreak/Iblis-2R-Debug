// The code of 0x00000001406A4190 with other addresses and constants; the names are placeholders.
struct Object_14060E420;
struct Object_14060E420_1;
struct Object_14060E420
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14060E420_1
{
    Object_14060E420* p00;              // 0x00
};

void* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014060E420
void sub_000000014060E420(void* pArg1, void* pArg2)
{
    Object_14060E420_1* pLocal1 = (Object_14060E420_1*)sub_00000001436E8960();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x100), 16);
}
