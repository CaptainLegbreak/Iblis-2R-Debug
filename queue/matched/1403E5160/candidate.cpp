// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E30E0;
struct Object_1403E5160;
struct Object_1403E5160
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};

struct Object_1403E2FC0
{
    void* sub_00000001403E2FC0(unsigned long long);   // 0x00000001403E2FC0
    void* _unk0x00[1];
};
void sub_00000001403E30E0(Object_1403E30E0*);   // 0x00000001403E30E0

// 0x00000001403E5160
void* sub_00000001403E5160(Object_1403E5160* pArg1)
{
    if (!((unsigned long long)((char*)pArg1->p10 + pArg1->n18) % 4) && pArg1->n08 <= (pArg1->n18 + 4) / 4)
    {
        sub_00000001403E30E0((Object_1403E30E0*)pArg1);
    }
    void* pLocal1 = (char*)pArg1->p10 + pArg1->n18;
    ++pArg1->n18;
    return ((Object_1403E2FC0*)pArg1)->sub_00000001403E2FC0((unsigned long long)pLocal1);
}
