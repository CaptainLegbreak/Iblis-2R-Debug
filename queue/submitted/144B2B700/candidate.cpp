// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B2B750;
struct Object_144B2B700;
struct Object_144B2B700
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};

void* sub_0000000144B2B750(Object_144B2B750*);   // 0x0000000144B2B750

// 0x0000000144B2B700
void* sub_0000000144B2B700(Object_144B2B700* pArg1)
{
    sub_0000000144B2B750((Object_144B2B750*)pArg1);
    pArg1->p28 = 0;
    pArg1->p30 = 0;
    return pArg1;
}
