// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B93780;
struct Object_142B85A80;
struct Object_142B85A80
{
    char _unk0x00[0x8EE8];
    float f8EE8;                        // 0x8EE8
    char _unk0x8EEC[0x8854];
    unsigned int n11740;                // 0x11740
    unsigned int n11744;                // 0x11744
};

void sub_0000000142B81700(Object_142B93780*, unsigned int, unsigned int);   // 0x0000000142B81700

// 0x0000000142B85A80
void sub_0000000142B85A80(Object_142B85A80* pArg1, float fArg2)
{
    pArg1->f8EE8 = fArg2 / 100.0f;
    sub_0000000142B81700((Object_142B93780*)pArg1, pArg1->n11740, pArg1->n11744);
}
