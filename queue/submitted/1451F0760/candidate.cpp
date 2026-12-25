// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451F0760;
struct Object_1451F0760_1;
struct Object_1451F0760
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451F0760_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_00000001451E8750(void*);   // 0x00000001451E8750
void sub_00000001451EECE0(void*, unsigned char, void*);   // 0x00000001451EECE0
void* sub_00000001451F11D0(void*);   // 0x00000001451F11D0

// 0x00000001451F0760
void sub_00000001451F0760(Object_1451F0760* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001451F11D0(&pArg1->n08);
    void* pLocal2 = sub_00000001451E8750(pArg3);
    unsigned char nLocal3 = ((Object_1451F0760_1*)sub_0000000140352370(pArg2))->n00;
    sub_00000001451EECE0(pLocal1, nLocal3, pLocal2);
}
