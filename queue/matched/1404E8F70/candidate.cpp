// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404E8F70;
struct Object_1404E8F70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};

extern char g_0000000149D60410[];   // 0x0000000149D60410
// iblis: differs only its bytes are used here
void sub_00000001404E92D0(void*);   // 0x00000001404E92D0

// 0x00000001404E8F70
void sub_00000001404E8F70(Object_1404E8F70* pArg1, unsigned char nArg2)
{
    if (pArg1->n04)
    {
        return;
    }
    pArg1->n00 = nArg2;
    pArg1->n04 = 1;
    sub_00000001404E92D0(g_0000000149D60410);
}
