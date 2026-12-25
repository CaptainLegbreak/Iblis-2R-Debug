// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442C10A0;
struct Object_1442C10A0
{
    char _unk0x00[0x3F0];
    void* p3F0;                         // 0x3F0
    char _unk0x3F8[0xCE0];
    void* p10D8;                        // 0x10D8
    char _unk0x10E0[0x34A0];
    void* p4580;                        // 0x4580
    void* p4588;                        // 0x4588
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001442C15B0(void*);   // 0x00000001442C15B0

// 0x00000001442C10A0
void sub_00000001442C10A0(Object_1442C10A0* pArg1)
{
    ((void (*)(void*))pArg1->p3F0)(pArg1);
    sub_00000001442C15B0(pArg1);
    sub_00000001442BA720(pArg1->p4588);
    pArg1->p4588 = 0;
    sub_00000001442BA720(pArg1->p4580);
    pArg1->p4580 = 0;
    sub_00000001442BA720(pArg1->p10D8);
    pArg1->p10D8 = 0;
}
