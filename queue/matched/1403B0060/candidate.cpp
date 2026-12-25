// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B0160;
struct Object_1403B0160_1;
struct Object_1403B0060;
struct Object_1403B0060_1;
struct Object_1403B0060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};
struct Object_1403B0060_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};

void* sub_00000001403B0160(Object_1403B0160*, Object_1403B0160_1*);   // 0x00000001403B0160

// 0x00000001403B0060
void* sub_00000001403B0060(Object_1403B0060* pArg1, Object_1403B0060_1* pArg2)
{
    sub_00000001403B0160((Object_1403B0160*)(&pArg1->n00), (Object_1403B0160_1*)(&pArg2->n00));
    pArg1->p28 = pArg2->p28;
    return pArg1;
}
