// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414C2AF0;
struct Object_1414C22A0;
struct Object_1414C22A0_1;
struct Object_1414C22A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x19F];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x1F];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    int n2C0;                           // 0x2C0
    int n2C4;                           // 0x2C4
    int n2C8;                           // 0x2C8
    char _unk0x2CC[0x4];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x17];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x17];
    unsigned char n318;                 // 0x318
    char _unk0x319[0x3];
    int n31C;                           // 0x31C
    unsigned char n320;                 // 0x320
};
struct Object_1414C22A0_1
{
    long long _unk0x00[6];
};

void* Static_140345050(void*);   // 0x0000000140345050
int sub_000000014066A710(void*);   // 0x000000014066A710
void* Value_141062DC0(void*, void*);   // 0x0000000141062DC0
void* sub_00000001414C0A30(void*);   // 0x00000001414C0A30
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void sub_00000001414C2690(void*);   // 0x00000001414C2690
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001414C2AF0(Object_1414C2AF0*);   // 0x00000001414C2AF0
void sub_00000001414C2BD0(void*);   // 0x00000001414C2BD0
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1414C22A0_1 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414C22A0
void* sub_00000001414C22A0(Object_1414C22A0* pArg1)
{
    pArg1->p00 = 0;
    sub_00000001414C2BD0(&pArg1->n10);
    *(Object_1414C22A0_1*)(&pArg1->nB0) = g_000000014826EEE0;
    sub_00000001414C0A30(&pArg1->nE0);
    sub_00000001414C2AF0((Object_1414C2AF0*)(&pArg1->n280));
    void* pLocal1 = &pArg1->n2A0;
    sub_00000001414C0B70(pLocal1, 0);
    pArg1->p2A8 = 0;
    void* pLocal2 = &pArg1->n2B0;
    Value_141062DC0(pLocal2, 0);
    pArg1->n2C0 = -1;
    pArg1->n2C4 = -1;
    pArg1->n2C8 = sub_000000014066A710((void*)"");
    Static_140345050(&pArg1->n2D0);
    Static_140345050(&pArg1->n2E8);
    Static_140345050(&pArg1->n300);
    pArg1->n318 = 0;
    pArg1->n31C = 0;
    sub_00000001414C2690(&pArg1->n320);
    return pArg1;
}
