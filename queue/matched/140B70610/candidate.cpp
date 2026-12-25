// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_140B70610;
struct Object_140B70610
{
    int n00;                            // 0x00
};

void sub_00000001409D14A0(Object_1409D14A0*, Object_1409D14A0_1*);   // 0x00000001409D14A0

// 0x0000000140B70610
void sub_0000000140B70610(void* pArg1, Object_140B70610* pArg2)
{
    ++pArg2->n00;
    sub_00000001409D14A0((Object_1409D14A0*)pArg1, (Object_1409D14A0_1*)pArg2);
    pArg2->n00 += 40;
}
