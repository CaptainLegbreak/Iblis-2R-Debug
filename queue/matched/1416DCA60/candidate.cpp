// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416DCA60;
struct Object_1416DCA60
{
    char _unk0x00[0x2640];
    unsigned char n2640;                // 0x2640
};

bool sub_00000001416E1D10(void*, void*);   // 0x00000001416E1D10

// 0x00000001416DCA60
void* sub_00000001416DCA60(Object_1416DCA60* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1416DCA60*)(&pArg1->n2640))
    {
        if (sub_00000001416E1D10(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
