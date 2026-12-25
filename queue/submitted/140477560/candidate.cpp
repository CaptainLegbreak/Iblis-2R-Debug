// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140477560;
struct Object_140477560_1;
struct Object_140477560
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_140477560_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void* sub_00000001403D5300(void*, void*);   // 0x00000001403D5300

// 0x0000000140477560
void* sub_0000000140477560(Object_140477560* pArg1, Object_140477560_1* pArg2)
{
    sub_00000001403D5300(&pArg1->n00, &pArg2->n00);
    sub_00000001403D5300(&pArg1->n10, &pArg2->n10);
    return pArg1;
}
