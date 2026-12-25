// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DCDF0;
struct Object_1429DCDF0_1;
struct Object_1429DCDF0_2;
struct Object_1429DCDF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x14];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_1429DCDF0_1
{
    int n00;                            // 0x00
};
struct Object_1429DCDF0_2
{
    int n00;                            // 0x00
};

int sub_00000001429DE020(unsigned char*);   // 0x00000001429DE020
unsigned short sub_00000001429DE060(void*);   // 0x00000001429DE060

// 0x00000001429DCDF0
void sub_00000001429DCDF0(Object_1429DCDF0* pArg1, int nArg2, Object_1429DCDF0_1* pArg3, Object_1429DCDF0_2* pArg4)
{
    unsigned short nLocal1;
    if (nArg2 < (nLocal1 = (unsigned short)sub_00000001429DE020((unsigned char*)((char*)pArg1->p08 + pArg1->n24 + 34))))
    {
        if (pArg3)
        {
            pArg3->n00 = (short)sub_00000001429DE060((char*)(&((char*)pArg1->p08)[pArg1->n28]) + (nArg2 << 2));
        }
        if (pArg4)
        {
            pArg4->n00 = (short)sub_00000001429DE060((char*)(&((char*)pArg1->p08)[pArg1->n28]) + (nArg2 << 2) + 2);
        }
        return;
    }
    if (pArg3)
    {
        pArg3->n00 = (short)sub_00000001429DE060((char*)(&((char*)pArg1->p08)[pArg1->n28]) + (nLocal1 * 4 - 4));
    }
    if (pArg4)
    {
        pArg4->n00 = (short)sub_00000001429DE060((char*)((char*)(&((char*)pArg1->p08)[pArg1->n28]) + (nLocal1 << 2)) + (nArg2 - nLocal1 << 1));
    }
}
