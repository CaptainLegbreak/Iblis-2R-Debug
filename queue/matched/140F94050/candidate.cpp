// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F94050;
struct Object_140F94050_1;
struct Object_140F94050_2;
struct Object_140F94050
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140F94050_2* p10;            // 0x10
};
struct Object_140F94050_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140F94050_2
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
unsigned char sub_0000000140F8F880(void*, void*, void*);   // 0x0000000140F8F880
void sub_000000014378EE30(void*);   // 0x000000014378EE30

// 0x0000000140F94050
bool sub_0000000140F94050(Object_140F94050* pArg1, Object_140F94050_1* pArg2)
{
    sub_0000000140940CE0(pArg1->p00, (void*)"data/playtest/", &pArg2->n00);
    sub_0000000140783820(pArg1->p08, &pArg2->n00);
    sub_000000014378EE30(pArg1->p08);
    pArg1->p10->n00 = (unsigned char)(pArg1->p10->n00 | sub_0000000140F8F880(pArg1->p08, (void*)"data/playtest/", (void*)"d2s"));
    sub_0000000140F8F880(pArg1->p08, (void*)"data/playtest/", (void*)"ctl");
    sub_0000000140F8F880(pArg1->p08, (void*)"data/playtest/", (void*)"map");
    sub_0000000140F8F880(pArg1->p08, (void*)"data/playtest/", (void*)"ma0");
    sub_0000000140F8F880(pArg1->p08, (void*)"data/playtest/", (void*)"ma1");
    sub_0000000140F8F880(pArg1->p08, (void*)"data/playtest/", (void*)"ma4");
    return true;
}
