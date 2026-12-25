// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0030;
struct Object_1403C0030_1;
struct Object_1403C0030
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};
struct Object_1403C0030_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001403BFF00(void*, void*);   // 0x00000001403BFF00
void sub_00000001403BFF40(void*, void*);   // 0x00000001403BFF40

// 0x00000001403C0030
void* sub_00000001403C0030(Object_1403C0030* pArg1, Object_1403C0030_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    sub_00000001403BFF40(&pArg1->n50, &pArg2->n50);
    sub_00000001403BFF00(&pArg1->n78, &pArg2->n78);
    return pArg1;
}
