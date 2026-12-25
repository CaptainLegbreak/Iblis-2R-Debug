// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9D690;
struct Object_142F9D690
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    void* p48;                          // 0x48
};

void sub_0000000142F7CED0(void*);   // 0x0000000142F7CED0
void sub_0000000142F7DB50(void*);   // 0x0000000142F7DB50

// 0x0000000142F9D690
void* sub_0000000142F9D690(Object_142F9D690* pArg1)
{
    sub_0000000142F7DB50(&pArg1->n00);
    sub_0000000142F7CED0(&pArg1->n18);
    pArg1->p48 = 0;
    return pArg1;
}
