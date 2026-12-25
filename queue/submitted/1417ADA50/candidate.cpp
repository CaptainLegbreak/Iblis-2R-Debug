// The code of 0x00000001416E5800 with other addresses and constants; the names are placeholders.
struct Object_1417ADA50;
struct Object_1417ADA50_1;
struct Object_1417ADA50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1417ADA50_1
{
    Object_1417ADA50* p00;              // 0x00
};

void* sub_00000001416FE240();   // 0x00000001416FE240

// 0x00000001417ADA50
void sub_00000001417ADA50(void* pArg1, void* pArg2)
{
    Object_1417ADA50_1* pLocal1 = (Object_1417ADA50_1*)sub_00000001416FE240();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x20), 8);
}
