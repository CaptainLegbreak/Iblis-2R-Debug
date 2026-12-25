// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_140728290;
struct Object_140728290_1;
struct Object_140728290
{
    char _unk0x00[0x5B8];
    unsigned char n5B8;                 // 0x5B8
    char _unk0x5B9[0x7F];
    unsigned char n638;                 // 0x638
};
struct Object_140728290_1
{
    void* p00;                          // 0x00
};

void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
void* sub_000000014041E3D0(void*);   // 0x000000014041E3D0
float sub_000000014069E380(void*);   // 0x000000014069E380

// 0x0000000140728290
void* sub_0000000140728290(Object_140728290* pArg1, Object_140728290_1* pArg2)
{
    void* pLocal1 = sub_00000001403576C0(&pArg1->n5B8, &pArg1->n638);
    void* pLocal2 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal1));
    void* pLocal3 = sub_000000014040E7A0(&pLocal2, sub_000000014069E380(pArg1));
    pArg2->p00 = sub_000000014041E3D0(&pLocal3);
    return pArg2;
}
