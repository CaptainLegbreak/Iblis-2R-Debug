// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BFA10;
struct Object_1403BFA10_1;
struct Object_1403BFA10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403BFA10_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145BD9220[];   // 0x0000000145BD9220
void sub_00000001403BFA70(void*);   // 0x00000001403BFA70
void sub_00000001403BFAA0(void*);   // 0x00000001403BFAA0

// 0x00000001403BFA10
void sub_00000001403BFA10(Object_1403BFA10_1* pArg1)
{
    *(long long*)((char*)pArg1 + (long long)((Object_1403BFA10*)*(long long*)((char*)pArg1 + -24))->n04 - 24) = (long long)g_0000000145BD9220;
    sub_00000001403BFAA0(&pArg1->n00);
    sub_00000001403BFA70((char*)pArg1 - 8);
}
