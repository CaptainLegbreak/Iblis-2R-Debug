// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415FD260;
struct Object_1415FD260
{
    char _unk0x00[0x145];
    unsigned char n145;                 // 0x145
    char _unk0x146[0x2];
    void* p148;                         // 0x148
};

void* sub_00000001415FD610();   // 0x00000001415FD610

// 0x00000001415FD260
void sub_00000001415FD260(Object_1415FD260* pArg1, unsigned char nArg2)
{
    if (nArg2 && !pArg1->n145)
    {
        pArg1->p148 = sub_00000001415FD610();
    }
    pArg1->n145 = nArg2;
}
