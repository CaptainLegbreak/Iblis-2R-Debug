// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144973F00;
struct Object_144973F00_1;
struct Object_144973F00_2;
struct Object_144973F00
{
    long long _unk0x00[3];
};
struct Object_144973F00_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_144973F00_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000144972C50(void*, void*);   // 0x0000000144972C50

// 0x0000000144973F00
void* sub_0000000144973F00(Object_144973F00_1* pArg1, Object_144973F00_2* pArg2)
{
    *(Object_144973F00*)pArg1 = *(Object_144973F00*)pArg2;
    void* pLocal1 = &pArg1->n18;
    sub_0000000144972C50(pLocal1, &pArg2->n18);
    return pArg1;
}
