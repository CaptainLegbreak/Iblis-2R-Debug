// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F9DC30;
struct Object_142F9DC30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    void* p60;                          // 0x60
};

void sub_0000000142F7D0B0(void*);   // 0x0000000142F7D0B0
void sub_0000000142F7DB90(void*);   // 0x0000000142F7DB90

// 0x0000000142F9DC30
void* sub_0000000142F9DC30(Object_142F9DC30* pArg1)
{
    sub_0000000142F7DB90(&pArg1->n00);
    sub_0000000142F7D0B0(&pArg1->n20);
    pArg1->p60 = 0;
    return pArg1;
}
