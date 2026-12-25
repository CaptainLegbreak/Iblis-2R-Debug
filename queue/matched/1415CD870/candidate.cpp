// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415CE440;
struct Object_1415CE440_1;
struct Object_1415CE440_2;
struct Object_1415CD870;
struct Object_1415CD870
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
};

void* sub_000000014048D000(void*);   // 0x000000014048D000
void* sub_0000000140699980(void*);   // 0x0000000140699980
void sub_00000001415CE440(Object_1415CE440_1*, Object_1415CE440*, Object_1415CE440_2*);   // 0x00000001415CE440

// 0x00000001415CD870
void sub_00000001415CD870(Object_1415CD870* pArg1, void* pArg2)
{
    if (sub_000000014048D000(&pArg1->n180) == pArg2)
    {
        void* pLocal1 = &pArg1->n180;
        sub_00000001415CE440((Object_1415CE440_1*)pLocal1, (Object_1415CE440*)sub_0000000140699980(&pArg1->n180), 0);
    }
}
