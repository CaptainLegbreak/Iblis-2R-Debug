// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C68170;
struct Object_142C2A140;
struct Object_142C2A140_1;
struct Object_142C2A140_2;
struct Object_142C2A140
{
    void* p00;                          // 0x00
};
struct Object_142C2A140_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_142C2A140_2
{
    void* p00;                          // 0x00
};

void* sub_0000000142C40750(void*);   // 0x0000000142C40750
void* sub_0000000142C59EC0(void*);   // 0x0000000142C59EC0
void sub_0000000142C68170(Object_142C68170*, void*);   // 0x0000000142C68170

// 0x0000000142C2A140
void sub_0000000142C2A140(Object_142C2A140_1* pArg1, void* pArg2)
{
    if (((Object_142C2A140*)sub_0000000142C40750(&pArg1->n00))->p00 == pArg1->p10)
    {
        sub_0000000142C68170((Object_142C68170*)pArg1, ((Object_142C2A140_2*)sub_0000000142C59EC0(&pArg2))->p00);
    }
}
