// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140525D30;
struct Object_140525D30
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140525DD0(void*);   // 0x0000000140525DD0
bool sub_0000000140525E20(void*);   // 0x0000000140525E20
bool sub_0000000140525EB0(void*);   // 0x0000000140525EB0
bool sub_0000000140525F40(void*);   // 0x0000000140525F40

// 0x0000000140525D30
unsigned char sub_0000000140525D30(Object_140525D30* pArg1)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140336790())
    {
        switch (pArg1->n10)
        {
        case 96:
        {
            nLocal1 = (unsigned char)sub_0000000140525DD0(pArg1);
            break;
        }
        case 97:
        {
            nLocal1 = (unsigned char)sub_0000000140525E20(pArg1);
            break;
        }
        case 98:
        {
            nLocal1 = (unsigned char)sub_0000000140525EB0(pArg1);
            break;
        }
        case 99:
        {
            nLocal1 = (unsigned char)sub_0000000140525F40(pArg1);
        }
        }
    }
    return (unsigned char)nLocal1;
}
