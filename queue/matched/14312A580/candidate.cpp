// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14312ABF0;
struct Object_14312ABF0_1;
struct Object_14312A580;
struct Object_14312A580
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

void sub_000000014312ABF0(Object_14312ABF0*, Object_14312ABF0_1*);   // 0x000000014312ABF0

// 0x000000014312A580
void sub_000000014312A580(Object_14312A580* pArg1, void* pArg2)
{
    sub_000000014312ABF0((Object_14312ABF0*)pArg1, (Object_14312ABF0_1*)pArg2);
    pArg1->p28 = 0;
    pArg1->p30 = 0;
}
