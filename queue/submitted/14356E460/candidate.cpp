// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14356E2D0;
struct Object_14356E460;
struct Object_14356E460_1;
struct Object_14356E460_2;
struct Object_14356E460
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_14356E460_1
{
    void* _unk0x00[2];
};
struct Object_14356E460_2
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143530EF0(void*);   // 0x0000000143530EF0
void* sub_00000001435316F0(void*);   // 0x00000001435316F0
void* sub_0000000143532FE0(void*, void*);   // 0x0000000143532FE0
void sub_000000014356E2D0(Object_14356E2D0*, void*, unsigned long long);   // 0x000000014356E2D0

// 0x000000014356E460
bool sub_000000014356E460(void* pArg1, Object_14356E460* pArg2)
{
    void* pLocal1 = pArg1;
    Object_14356E460_1 tLocal3;
    sub_000000014356E2D0((Object_14356E2D0*)sub_00000001435316F0(sub_0000000143532FE0(pLocal1, &tLocal3)), &((Object_14356E460_2*)pArg2)->n00, pArg2->n10);
    sub_0000000143530EF0(&tLocal3);
    return true;
}
