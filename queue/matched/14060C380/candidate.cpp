// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060C380;
struct Object_14060C380_1;
struct Object_14060C380
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    float f38;                          // 0x38
};
struct Object_14060C380_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    float f38;                          // 0x38
};

void sub_000000014060C160(void*, void*);   // 0x000000014060C160

// 0x000000014060C380
void* sub_000000014060C380(Object_14060C380* pArg1, Object_14060C380_1* pArg2)
{
    sub_000000014060C160(&pArg1->n00, &pArg2->n00);
    pArg1->f38 = pArg2->f38;
    return pArg1;
}
