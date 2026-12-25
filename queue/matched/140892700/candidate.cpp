// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_140892700;
struct Object_140892700_1;
struct Object_140892700
{
    char _unk0x00[0x5B8];
    unsigned char n5B8;                 // 0x5B8
};
struct Object_140892700_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
float sub_000000014069E380(void*);   // 0x000000014069E380

// 0x0000000140892700
void* sub_0000000140892700(Object_140892700* pArg1, Object_140892700_1* pArg2)
{
    void* pLocal1 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg1->n5B8));
    pArg2->p00 = sub_000000014040E7A0(&pLocal1, sub_000000014069E380(pArg1));
    return pArg2;
}
