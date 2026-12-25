// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127BD0;
struct Object_145127BD0_1;
struct Object_145127BD0_2;
struct Object_145127BD0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145127BD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_145127BD0_2
{
    unsigned long long n00;             // 0x00
};

void* sub_000000014512D5C0(void*, void*);   // 0x000000014512D5C0
void* sub_000000014512D8C0(void*);   // 0x000000014512D8C0

// 0x0000000145127BD0
void sub_0000000145127BD0(Object_145127BD0_1* pArg1, int nArg2)
{
    void* pLocal1 = &((Object_145127BD0*)sub_000000014512D8C0(&pArg1->n00))->n38;
    Object_145127BD0_2* pLocal2 = (Object_145127BD0_2*)sub_000000014512D5C0(pLocal1, (void*)(long long)nArg2);
    ++pLocal2->n00;
}
