// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143059680;
struct Object_1430BA190;
struct Object_1430BA190
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x8F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x8F];
    unsigned char n1E0;                 // 0x1E0
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000143059680(Object_143059680*);   // 0x0000000143059680

// 0x00000001430BA190
void* sub_00000001430BA190(Object_1430BA190* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014052EE80(&pArg1->n08);
    sub_0000000143059680((Object_143059680*)(&pArg1->nC0));
    sub_0000000143059680((Object_143059680*)(&pArg1->n150));
    pArg1->n1E0 = 0;
    return pArg1;
}
