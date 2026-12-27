// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143363500;
struct Object_143363500_1;
struct Object_1433C2E80;
struct Object_1433C2E80_1;
struct Object_143360D70;
struct Object_143360D70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000143363500(Object_143363500*, Object_143363500_1*);   // 0x0000000143363500
void sub_000000014336D2C0(void*, void*);   // 0x000000014336D2C0
void sub_00000001433C2E80(Object_1433C2E80*, Object_1433C2E80_1*);   // 0x00000001433C2E80

// 0x0000000143360D70
void sub_0000000143360D70(Object_143360D70* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    if (pLocal1)
    {
        sub_0000000143363500((Object_143363500*)pArg1, (Object_143363500_1*)pLocal1);
        sub_00000001433C2E80((Object_1433C2E80*)pArg1, (Object_1433C2E80_1*)pLocal1);
        sub_000000014336D2C0(pArg1->p10, pLocal1);
    }
}
