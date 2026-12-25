// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143483C10;
struct Object_143483C10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7B];
    unsigned char n80;                  // 0x80
};


// 0x0000000143483C10
void sub_0000000143483C10(Object_143483C10* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n80;
    while (pArg1 < pLocal1)
    {
        pArg1->n00 = nArg2;
        pArg1 = (Object_143483C10*)(&pArg1->n04);
    }
}
