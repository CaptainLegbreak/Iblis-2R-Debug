// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409511A0;
struct Object_1409511A0_1;
struct Object_1409511A0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409511A0_1
{
    int _unk0x00[115];
};

void sub_000000014093EEB0(void*, void*, unsigned char);   // 0x000000014093EEB0
void sub_000000014094F5F0(void*);   // 0x000000014094F5F0

// 0x00000001409511A0
void sub_00000001409511A0(Object_1409511A0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EEB0(pArg1->p00, (Object_1409511A0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F5F0(pArg1);
}
