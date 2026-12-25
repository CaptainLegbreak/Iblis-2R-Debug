// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141092E50;
struct Object_141092E90;
struct Object_1410940F0;
struct Object_1410940F0
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x16F];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x2DF];
    unsigned char n4C0;                 // 0x4C0
};

void sub_0000000141092E50(Object_141092E50*);   // 0x0000000141092E50
void sub_0000000141092E90(Object_141092E90*);   // 0x0000000141092E90
void sub_0000000141093ED0(void*);   // 0x0000000141093ED0

// 0x00000001410940F0
void sub_00000001410940F0(Object_1410940F0* pArg1)
{
    sub_0000000141092E90((Object_141092E90*)(&pArg1->n4C0));
    sub_0000000141092E90((Object_141092E90*)(&pArg1->n1E0));
    sub_0000000141092E50((Object_141092E50*)(&pArg1->n70));
    sub_0000000141093ED0(pArg1);
}
