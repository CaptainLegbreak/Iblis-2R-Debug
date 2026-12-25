// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A9C9A0;
struct Object_142A9CE10;
struct Object_142A9CF50;
struct Object_142A9CAA0;
struct Bits16_0_1 { unsigned short b : 1; };
struct Bits16_1_1 { unsigned short : 1; unsigned short b : 1; };
struct Bits16_2_1 { unsigned short : 2; unsigned short b : 1; };
struct Bits16_3_1 { unsigned short : 3; unsigned short b : 1; };
struct Bits16_4_1 { unsigned short : 4; unsigned short b : 1; };
struct Bits16_5_1 { unsigned short : 5; unsigned short b : 1; };
struct Bits16_6_1 { unsigned short : 6; unsigned short b : 1; };
struct Bits16_7_1 { unsigned short : 7; unsigned short b : 1; };
struct Object_142A9CAA0
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x13];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x1F];
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
};

int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
void* sub_0000000142A9C9A0(Object_142A9C9A0*);   // 0x0000000142A9C9A0
void* sub_0000000142A9CE10(Object_142A9CE10*);   // 0x0000000142A9CE10
void* sub_0000000142A9CF50(Object_142A9CF50*);   // 0x0000000142A9CF50

// 0x0000000142A9CAA0
void* sub_0000000142A9CAA0(Object_142A9CAA0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->f08 = 0.5f;
    sub_0000000142A9CE10((Object_142A9CE10*)(&pArg1->n0C));
    pArg1->n20 = sub_00000001413A2C50(sub_00000001413A2C50(1, 2), 16);
    pArg1->n24 = sub_00000001413A2C50(1, 2);
    ((Bits16_0_1*)&pArg1->n28)->b = 0;
    ((Bits16_1_1*)&pArg1->n28)->b = 0;
    ((Bits16_2_1*)&pArg1->n28)->b = 0;
    ((Bits16_3_1*)&pArg1->n28)->b = 0;
    ((Bits16_4_1*)&pArg1->n28)->b = 0;
    ((Bits16_5_1*)&pArg1->n28)->b = 0;
    ((Bits16_6_1*)&pArg1->n28)->b = 0;
    ((Bits16_7_1*)&pArg1->n28)->b = 0;
    pArg1->n2C = 0;
    sub_0000000142A9C9A0((Object_142A9C9A0*)(&pArg1->n30));
    pArg1->n58 = 0;
    sub_0000000142A9CF50((Object_142A9CF50*)(&pArg1->n5C));
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    return pArg1;
}
