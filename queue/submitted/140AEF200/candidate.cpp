// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AEF200;
struct Object_140AEF200
{
    int n00;                            // 0x00
};


// 0x0000000140AEF200
void sub_0000000140AEF200(Object_140AEF200* pArg1, int nArg2)
{
    if (nArg2 == 11 && pArg1->n00 != 0x20736831 && pArg1->n00 != 0x20746831 && pArg1->n00 != 0x20736A31 && pArg1->n00 != 0x20746A31 && pArg1->n00 != 0x20737331 && pArg1->n00 != 0x20747331)
    {
        pArg1->n00 = 0x20687468;
    }
}
