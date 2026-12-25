// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DDC700;
struct Object_143DDC700
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_0000000143E1F5A0();   // 0x0000000143E1F5A0

// 0x0000000143DDC700
void sub_0000000143DDC700(Object_143DDC700* pArg1, void* pArg2)
{
    sub_0000000143E1F5A0();
    if (pArg1->n08 == 4)
    {
        pArg1->n08 = 0;
        return;
    }
    pArg1->n08 = 3;
}
