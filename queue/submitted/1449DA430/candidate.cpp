// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449DA430;
struct Object_1449DA430_1;
struct Object_1449DA430
{
    Object_1449DA430_1* p00;            // 0x00
};
struct Object_1449DA430_1
{
    char _unk0x00[0x258];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x4F];
    unsigned char n2A8;                 // 0x2A8
};

void sub_000000014497A8A0(void*, void*);   // 0x000000014497A8A0

// 0x00000001449DA430
void sub_00000001449DA430(Object_1449DA430* pArg1, int nArg2)
{
    if (!nArg2)
    {
        void* pLocal1 = &pArg1->p00->n258;
        sub_000000014497A8A0(pLocal1, &pArg1->p00->n2A8);
    }
}
