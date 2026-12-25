// The code of 0x00000001406B1CD0 with other addresses and constants; the names are placeholders.
struct Object_1406C8B60;
struct Object_1406C8B60_1;
struct Object_1406C8B60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406C8B60_1
{
    Object_1406C8B60* p00;              // 0x00
};

void* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406C8B60
void sub_00000001406C8B60(void* pArg1, void* pArg2)
{
    Object_1406C8B60_1* pLocal1 = (Object_1406C8B60_1*)sub_00000001436E8960();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x8C), 16);
}
