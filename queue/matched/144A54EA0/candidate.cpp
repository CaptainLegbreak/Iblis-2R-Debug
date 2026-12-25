// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A54EA0;
struct Object_144A54EA0_1;
struct Object_144A54EA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_144A54EA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};

bool sub_0000000143D421A0(void*, void*);   // 0x0000000143D421A0
bool sub_0000000143DC2100(void*, void*);   // 0x0000000143DC2100

// 0x0000000144A54EA0
bool sub_0000000144A54EA0(Object_144A54EA0* pArg1, Object_144A54EA0_1* pArg2)
{
    return sub_0000000143DC2100(&pArg1->n00, &pArg2->n00) && sub_0000000143D421A0(&pArg1->n20, &pArg2->n20);
}
