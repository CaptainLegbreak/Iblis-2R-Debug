// The code of 0x0000000140AC8050 with other addresses and constants; the names are placeholders.
struct Object_140AC7FF0;
struct Object_140AC7FF0_1;
struct Object_140AC7FF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140AC7FF0_1
{
    Object_140AC7FF0* p00;              // 0x00
};

void* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140AC7FF0
void sub_0000000140AC7FF0(void* pArg1, void* pArg2)
{
    Object_140AC7FF0_1* pLocal1 = (Object_140AC7FF0_1*)sub_00000001436E8960();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x1FC), 16);
}
