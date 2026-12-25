// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F9F40;
struct Object_1416F9F40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};

void* sub_0000000141064A50(void*);   // 0x0000000141064A50
void sub_00000001416F9980(void*, void*);   // 0x00000001416F9980

// 0x00000001416F9F40
void* sub_00000001416F9F40(Object_1416F9F40* pArg1)
{
    sub_0000000141064A50(&pArg1->n00);
    void* pLocal1 = &pArg1->n18;
    sub_00000001416F9980(pLocal1, 0);
    return pArg1;
}
