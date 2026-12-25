// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141984E10_1;
struct Object_14197F0A0;
struct Object_14197F0A0
{
    unsigned char n00;                  // 0x00
};

void sub_00000001419806A0(void*, void*, unsigned char);   // 0x00000001419806A0
void* sub_0000000141984BA0(void*);   // 0x0000000141984BA0
void* sub_0000000141984E10(Object_141984E10_1*);   // 0x0000000141984E10

// 0x000000014197F0A0
void sub_000000014197F0A0(void* pArg1)
{
    Object_14197F0A0 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000141984E10((Object_141984E10_1*)pArg1);
    void* pLocal5 = sub_0000000141984BA0(pArg1);
    sub_00000001419806A0(pLocal5, pLocal4, nLocal3);
}
