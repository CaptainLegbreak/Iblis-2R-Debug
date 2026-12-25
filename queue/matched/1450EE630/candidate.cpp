// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450EE630;
struct Object_1450EE630_1;
struct Object_1450EE630_2;
struct Object_1450EE630
{
    unsigned short n00;                 // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1450EE630_1
{
    char _unk0x00[0x178];
    unsigned short n178;                // 0x178
    unsigned short n17A;                // 0x17A
};
struct Object_1450EE630_2
{
    Object_1450EE630_1* p00;            // 0x00
};

void sub_0000000145089BE0(void*, void*);   // 0x0000000145089BE0
void sub_00000001450970C0(void*, void*);   // 0x00000001450970C0

// 0x00000001450EE630
void sub_00000001450EE630(Object_1450EE630_2* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1450EE630 tLocal1;
    tLocal1.n00 = pArg1->p00->n17A;
    if (nArg4)
    {
        tLocal1.n00 = pArg1->p00->n178;
    }
    if (nArg3)
    {
        sub_00000001450970C0(pArg2, &tLocal1);
        return;
    }
    sub_0000000145089BE0(pArg2, &tLocal1);
}
