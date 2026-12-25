// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337CE50;
struct Object_14337DFD0;
struct Object_14337DFD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    long long a28[1];
};

void* sub_000000014337CE50(Object_14337CE50*);   // 0x000000014337CE50

// 0x000000014337DFD0
void* sub_000000014337DFD0(Object_14337DFD0* pArg1)
{
    sub_000000014337CE50((Object_14337CE50*)(&pArg1->n00));
    unsigned int nLocal1 = 0;
    for (; (unsigned long long)nLocal1 < 1; ++nLocal1)
    {
        pArg1->a28[nLocal1] = 0;
    }
    return pArg1;
}
