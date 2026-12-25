// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C83520;
struct Object_142C83520
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
};

void sub_0000000142BB4660(void*);   // 0x0000000142BB4660
void sub_0000000142BB5160(void*);   // 0x0000000142BB5160

// 0x0000000142C83520
void* sub_0000000142C83520(Object_142C83520* pArg1)
{
    sub_0000000142BB5160(&pArg1->n00);
    sub_0000000142BB4660(&pArg1->n08);
    pArg1->p10 = 0;
    return pArg1;
}
