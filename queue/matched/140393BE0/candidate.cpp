// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140393BE0;
struct Object_140393BE0_1;
struct Object_140393BE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393BE0_1
{
    int _unk0x00[3];
};

void sub_000000014037F8A0(void*, void*, unsigned char);   // 0x000000014037F8A0
void sub_0000000140393300(void*);   // 0x0000000140393300

// 0x0000000140393BE0
void sub_0000000140393BE0(Object_140393BE0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F8A0(pArg1->p00, (Object_140393BE0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393300(pArg1);
}
