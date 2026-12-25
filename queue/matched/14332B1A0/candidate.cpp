// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332B1A0;
struct Object_14332B1A0_1;
struct Object_14332B1A0_2;
struct Object_14332B1A0_3;
struct Object_14332B1A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14332B1A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14332B1A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14332B1A0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001433074B0(void*, int);   // 0x00000001433074B0
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120

// 0x000000014332B1A0
void* sub_000000014332B1A0(void* pArg1, void* pArg2, Object_14332B1A0_3* pArg3)
{
    Object_14332B1A0_1* pLocal1 = (Object_14332B1A0_1*)pArg2;
    Object_14332B1A0* pLocal2 = (Object_14332B1A0*)sub_00000001433074B0((char*)pArg1 - 32, 7);
    pLocal2->p10 = pLocal1->p18;
    return sub_000000014331B0A0(&((Object_14332B1A0_2*)(&pLocal2->n18))->n00, &pArg3->n00, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&pLocal2->n18));
}
