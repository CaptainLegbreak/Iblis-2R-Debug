// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052EC90;
struct Object_14052ED50;
struct Object_14052F5E0;
struct Object_1405307C0;
struct Object_14052F5E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1917];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x2F];
    unsigned char n1948;                    // 0x1948
    char _unk0x1949[0x7];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x5BF];
    int n1F10;                              // 0x1F10
    unsigned char n1F14;                    // 0x1F14
    char _unk0x1F15[0x4B];
    unsigned char n1F60;                    // 0x1F60
    char _unk0x1F61[0x787];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374E7];
    unsigned char n39BD0;                   // 0x39BD0
    char _unk0x39BD1[0xF];
    unsigned char n39BE0;                   // 0x39BE0
};

void* sub_000000014052EC90(Object_14052EC90*);   // 0x000000014052EC90
void* sub_000000014052ED50(Object_14052ED50*);   // 0x000000014052ED50
void* sub_000000014052F0B0(void*);   // 0x000000014052F0B0
void* sub_000000014052F540(void*);   // 0x000000014052F540
void* sub_000000014052F9F0(void*);   // 0x000000014052F9F0
void* sub_00000001405307C0(Object_1405307C0*);   // 0x00000001405307C0
void* sub_00000001419FC790(void*);   // 0x00000001419FC790

// 0x000000014052F5E0
void* sub_000000014052F5E0(Object_14052F5E0* pArg1)
{
    sub_00000001405307C0((Object_1405307C0*)(&pArg1->n00));
    sub_000000014052F540(&pArg1->n1918);
    pArg1->n1948 = 0;
    sub_000000014052ED50((Object_14052ED50*)(&pArg1->n1950));
    pArg1->n1F10 = 0;
    sub_000000014052EC90((Object_14052EC90*)(&pArg1->n1F14));
    sub_000000014052F9F0(&pArg1->n1F60);
    sub_000000014052F0B0(&pArg1->n26E8);
    pArg1->n39BD0 = 0;
    sub_00000001419FC790(&pArg1->n39BE0);
    return pArg1;
}
