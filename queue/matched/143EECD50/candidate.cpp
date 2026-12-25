// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EECD50;
struct Object_143EECD50_1;
struct Object_143EECD50_2;
struct Object_143EECD50_3;
struct Object_143EECD50_3
{
    char _unk0x00[0xA4];
};
struct Object_143EECD50_2
{
    char _unk0x00[0x18];
};
struct Object_143EECD50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    Object_143EECD50_2 t38;                 // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    Object_143EECD50_3 t138;                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};
struct Object_143EECD50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    Object_143EECD50_2 t38;                 // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    Object_143EECD50_3 t138;                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0

// 0x0000000143EECD50
void* sub_0000000143EECD50(Object_143EECD50* pArg1, Object_143EECD50_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n02 = pArg2->n02;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    pArg1->n32 = pArg2->n32;
    pArg1->n34 = pArg2->n34;
    pArg1->n35 = pArg2->n35;
    pArg1->t38 = pArg2->t38;
    void* pLocal1 = &pArg1->n50;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n50);
    void* pLocal2 = &pArg1->n78;
    sub_0000000140A5FCF0(pLocal2, &pArg2->n78);
    void* pLocal3 = &pArg1->n80;
    sub_000000014052EE20(pLocal3, &pArg2->n80);
    pArg1->t138 = pArg2->t138;
    pArg1->n1DC = pArg2->n1DC;
    pArg1->n1E0 = pArg2->n1E0;
    pArg1->n1E1 = pArg2->n1E1;
    pArg1->n1E2 = pArg2->n1E2;
    return pArg1;
}
