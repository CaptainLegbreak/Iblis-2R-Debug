// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B17430;
struct Object_144B17430_1;
struct Object_144B17430
{
    int n00;                            // 0x00
};
struct Object_144B17430_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
};

void* sub_0000000144B17DF0(void*);   // 0x0000000144B17DF0
void sub_0000000144B18520(void*, void*);   // 0x0000000144B18520

// 0x0000000144B17430
void sub_0000000144B17430(Object_144B17430_1* pArg1, Object_144B17430* pArg2)
{
    if (pArg2->n00 == pArg1->n08)
    {
        void* pLocal1 = sub_0000000144B17DF0(&pArg1->n00);
        sub_0000000144B18520(pLocal1, pArg2);
    }
}
