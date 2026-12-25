// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143244C30;
struct Object_143244C30_1;
struct Object_143245370;
struct Object_143245370_1;
struct Object_143245370_2;
struct Object_143245370_3;
struct Object_143245370_4;
struct Object_143245370_5;
struct Object_143245370_6;
#pragma pack(push, 1)
struct Object_143245370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1827];
    unsigned char n1838;                // 0x1838
    char _unk0x1839[0x1827];
    unsigned char n3060;                // 0x3060
    char _unk0x3061[0x1827];
    unsigned char n4888;                // 0x4888
    char _unk0x4889[0x3F];
    int n48C8;                          // 0x48C8
    int n48CC;                          // 0x48CC
    int n48D0;                          // 0x48D0
    void* p48D4;                        // 0x48D4
    unsigned char n48DC;                // 0x48DC
    unsigned char n48DD;                // 0x48DD
    unsigned char n48DE;                // 0x48DE
    unsigned char n48DF;                // 0x48DF
    void* p48E0;                        // 0x48E0
    void* p48E8;                        // 0x48E8
    void* p48F0;                        // 0x48F0
    int n48F8;                          // 0x48F8
    char _unk0x48FC[0x4];
    void* p4900;                        // 0x4900
    int n4908;                          // 0x4908
    int n490C;                          // 0x490C
    int n4910;                          // 0x4910
    int n4914;                          // 0x4914
    char _unk0x4918[0x28];
    unsigned char n4940;                // 0x4940
};
#pragma pack(pop)
struct Object_143245370_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x23];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0xC5];
    unsigned char n101;                 // 0x101
    char _unk0x102[0x2A];
    int n12C;                           // 0x12C
    int n130;                           // 0x130
};
struct Object_143245370_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143245370_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143245370_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143245370_5
{
    void* p00;                          // 0x00
};
struct Object_143245370_6
{
    void* _unk0x00[1];
};

void sub_0000000143241440(void*, void*, void*, void*);   // 0x0000000143241440
void sub_0000000143244C30(Object_143244C30*, Object_143244C30_1*, void*, void*, int);   // 0x0000000143244C30
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143245370
void sub_0000000143245370(Object_143245370* pArg1, Object_143245370_1* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8, void* pArg9, Object_143245370_5* pArg10)
{
    memset(pArg1, 0, 0x4968);
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    sub_0000000143241440(&pArg1->n4888, pArg2->p00, &pArg2->n08, (void*)16);
    sub_0000000143244C30((Object_143244C30*)(&((Object_143245370_2*)(&pArg1->n3060))->n00), (Object_143244C30_1*)pArg2, &pArg1->n3060, &pArg1->n4888, nArg4);
    sub_0000000143244C30((Object_143244C30*)(&((Object_143245370_3*)(&pArg1->n1838))->n00), (Object_143244C30_1*)pArg2, &pArg1->n3060, &pArg1->n4888, nArg4);
    sub_0000000143244C30((Object_143244C30*)(&((Object_143245370_4*)(&pArg1->n10))->n00), (Object_143244C30_1*)pArg2, &pArg1->n3060, &pArg1->n4888, nArg4);
    pArg1->n48C8 = pArg2->n2C;
    pArg1->n48CC = pArg2->n34;
    pArg1->n48D0 = pArg2->n38;
    *(Object_143245370_6*)&pArg1->p48D4 = *(Object_143245370_6*)&pArg10->p00;
    pArg1->p48E0 = pArg5;
    pArg1->p48E8 = pArg6;
    pArg1->p48F0 = pArg7;
    pArg1->n48F8 = nArg8;
    pArg1->p4900 = pArg9;
    pArg1->n48DE = pArg2->n101;
    pArg1->n4908 = pArg2->n12C;
    pArg1->n490C = pArg2->n130;
    pArg1->n4910 = ((pArg1->n4908 < 0 ? 0 - pArg1->n4908 : pArg1->n4908) > (pArg1->n490C < 0 ? 0 - pArg1->n490C : pArg1->n490C) ? (pArg1->n4908 < 0 ? 0 - pArg1->n4908 : pArg1->n4908) : (pArg1->n490C < 0 ? 0 - pArg1->n490C : pArg1->n490C)) << 1;
    pArg1->n4914 = 0x199A;
    pArg1->n48DF = 1;
    pArg1->n48DC = 0;
    pArg1->n48DD = 0;
    pArg1->n4940 = 0;
}
