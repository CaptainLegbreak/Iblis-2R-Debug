// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143325900;
struct Object_143325900_1;
struct Object_143325900_2;
struct Object_143325900_3;
struct Object_143325900_4;
struct Object_143325900_5;
struct Object_143325900_6;
struct Object_143325900
{
    unsigned char n00;                  // 0x00
};
struct Object_143325900_1
{
    Object_143325900_2* p00;            // 0x00
};
struct Object_143325900_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x1070];
    unsigned char n1078;                // 0x1078
    char _unk0x1079[0x2027];
    unsigned char n30A0;                // 0x30A0
    char _unk0x30A1[0x2027];
    unsigned char n50C8;                // 0x50C8
    char _unk0x50C9[0x2027];
    unsigned char n70F0;                // 0x70F0
    char _unk0x70F1[0x2027];
    unsigned char n9118;                // 0x9118
    char _unk0x9119[0x610F];
    void* pF228;                        // 0xF228
    char _unk0xF230[0x8];
    void* pF238;                        // 0xF238
    char _unk0xF240[0x10];
    void* pF250;                        // 0xF250
    char _unk0xF258[0x8];
    void* pF260;                        // 0xF260
    char _unk0xF268[0x8];
    void* pF270;                        // 0xF270
};
struct Object_143325900_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143325900_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143325900_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143325900_6
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143305240(void*, void*);   // 0x0000000143305240
void sub_0000000143305420(void*, void*);   // 0x0000000143305420
void sub_00000001433057E0(void*, void*);   // 0x00000001433057E0
void sub_00000001433059C0(void*, void*);   // 0x00000001433059C0
void sub_0000000143305BA0(void*, void*);   // 0x0000000143305BA0
void sub_00000001433185C0(void*, void*, void*, void*);   // 0x00000001433185C0
void sub_00000001433188D0(void*, void*, void*, void*);   // 0x00000001433188D0
void sub_0000000143318EF0(void*, void*, void*, void*);   // 0x0000000143318EF0
void sub_0000000143319200(void*, void*, void*, void*);   // 0x0000000143319200
void sub_0000000143319510(void*, void*, void*, void*);   // 0x0000000143319510

// 0x0000000143325900
void sub_0000000143325900(Object_143325900_1* pArg1, void* pArg2)
{
    sub_0000000143319200(&((Object_143325900*)(&pArg1->p00->n1078))->n00, pArg1->p00->p00, pArg2, pArg1->p00->pF228);
    sub_0000000143318EF0(&((Object_143325900_3*)(&pArg1->p00->n30A0))->n00, pArg1->p00->p00, pArg2, pArg1->p00->pF238);
    sub_00000001433185C0(&((Object_143325900_4*)(&pArg1->p00->n50C8))->n00, pArg1->p00->p00, pArg2, pArg1->p00->pF250);
    sub_00000001433188D0(&((Object_143325900_5*)(&pArg1->p00->n70F0))->n00, pArg1->p00->p00, pArg2, pArg1->p00->pF260);
    sub_0000000143319510(&((Object_143325900_6*)(&pArg1->p00->n9118))->n00, pArg1->p00->p00, pArg2, pArg1->p00->pF270);
    sub_00000001433059C0(&pArg1->p00->n1078, pArg2);
    sub_00000001433057E0(&pArg1->p00->n30A0, pArg2);
    sub_0000000143305240(&pArg1->p00->n50C8, pArg2);
    sub_0000000143305420(&pArg1->p00->n70F0, pArg2);
    sub_0000000143305BA0(&pArg1->p00->n9118, pArg2);
}
