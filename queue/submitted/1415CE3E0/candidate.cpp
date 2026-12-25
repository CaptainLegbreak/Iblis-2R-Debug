// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415CE440;
struct Object_1415CE440_1;
struct Object_1415CE440_2;
struct Object_1415CE3E0;
struct Object_1415CE3E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_00000001415CE440(Object_1415CE440_1*, Object_1415CE440*, Object_1415CE440_2*);   // 0x00000001415CE440

// 0x00000001415CE3E0
void sub_00000001415CE3E0(Object_1415CE3E0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        if (pArg1->p10 == pArg2)
        {
            sub_00000001415CE440((Object_1415CE440_1*)pArg1, (Object_1415CE440*)pArg1->p08, 0);
        }
        return;
    }
    sub_00000001415CE440((Object_1415CE440_1*)pArg1, 0, 0);
}
