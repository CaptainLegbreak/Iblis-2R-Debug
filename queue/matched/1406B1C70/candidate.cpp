// The code of 0x00000001416E57A0 with other addresses and constants; the names are placeholders.
struct Object_1406B1C70;
struct Object_1406B1C70_1;
struct Object_1406B1C70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406B1C70_1
{
    Object_1406B1C70* p00;              // 0x00
};

void* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406B1C70
void sub_00000001406B1C70(void* pArg1, void* pArg2)
{
    Object_1406B1C70_1* pLocal1 = (Object_1406B1C70_1*)sub_00000001436E8960();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 25), 16);
}
