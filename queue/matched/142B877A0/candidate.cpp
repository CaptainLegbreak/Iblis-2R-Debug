// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC6230;
struct Object_142B877A0;
struct Object_142B877A0_1;
struct Object_142B877A0
{
    char _unk0x00[0x138430];
    Object_142B877A0_1* p138430;        // at 0x138430
};
struct Object_142B877A0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142CA8E80(void*);   // 0x0000000142CA8E80
void sub_0000000142CC6230(Object_142CC6230*, unsigned char);   // 0x0000000142CC6230

// 0x0000000142B877A0
void sub_0000000142B877A0(Object_142B877A0* pArg1, unsigned char nArg2)
{
    if (pArg1->p138430)
    {
        void* pLocal1 = sub_0000000142CA8E80(&pArg1->p138430->n00);
        sub_0000000142CC6230((Object_142CC6230*)pLocal1, nArg2);
    }
}
