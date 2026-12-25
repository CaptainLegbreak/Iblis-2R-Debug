// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D15910;
struct Object_143D15910
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                      // 0x18
};

int sub_0000000143D15A70(void*);   // 0x0000000143D15A70
int sub_0000000143E158F0(void*);   // 0x0000000143E158F0

// 0x0000000143D15910
int sub_0000000143D15910(Object_143D15910* pArg1)
{
    if (sub_0000000143D15A70(pArg1))
        pArg1->n00 = 4;
    else
    {
        switch (sub_0000000143E158F0(&pArg1->n18))
        {
        case 0:
            pArg1->n00 = 0;
            break;
        case 3:
            pArg1->n00 = 3;
            break;
        case 2:
            pArg1->n00 = 2;
            break;
        case 4:
            pArg1->n00 = 4;
            break;
        case 1:
            pArg1->n00 = 1;
            break;
        case 5:
            pArg1->n00 = 5;
            break;
        default:
            pArg1->n00 = 4;
        }
    }
    return pArg1->n00;
}
