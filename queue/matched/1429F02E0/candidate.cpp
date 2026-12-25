// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F02E0;
struct Object_1429F02E0_1;
struct Object_1429F02E0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1429F02E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void sub_000000014298E830(void*, int);   // 0x000000014298E830
void sub_00000001429C6740(void*);   // 0x00000001429C6740
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001429F02E0
void* sub_00000001429F02E0(Object_1429F02E0_1* pArg1, Object_1429F02E0* pArg2)
{
    sub_00000001429C6740(pArg1);
    sub_000000014298E830(pArg1, pArg2->n00);
    memcpy(pArg1->p08, pArg2->p08, (long long)pArg1->n00 << 1);
    return pArg1;
}
