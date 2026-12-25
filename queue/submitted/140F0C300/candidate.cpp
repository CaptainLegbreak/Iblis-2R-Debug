// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0C300;
struct Object_140F0C300_1;
struct Object_140F0C300_2;
struct Object_140F0C300_3;
struct Object_140F0C300
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140F0C300_1
{
    void* p00;                          // 0x00
};
struct Object_140F0C300_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140F0C300_3
{
    int n00;                            // 0x00
};

void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void* sub_000000014048C8B0(void*);   // 0x000000014048C8B0

// 0x0000000140F0C300
void* sub_0000000140F0C300(Object_140F0C300* pArg1, Object_140F0C300_2* pArg2)
{
    pArg1->p00 = ((Object_140F0C300_1*)sub_000000014048C8B0(&pArg2->n00))->p00;
    pArg1->n08 = ((Object_140F0C300_3*)sub_0000000140441E50(&pArg2->n08))->n00;
    return pArg1;
}
