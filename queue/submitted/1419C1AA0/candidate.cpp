// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C03F0;
struct Object_1419C1AA0;
struct Object_1419C1AA0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x33];
    int n84;                                // 0x84
    char _unk0x88[0x4];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};

void sub_00000001419B9240(void*, int, int, unsigned char);   // 0x00000001419B9240
bool sub_00000001419BCC50(void*);   // 0x00000001419BCC50
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void* sub_00000001419C03F0(Object_1419C03F0*);   // 0x00000001419C03F0
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419C1AA0
void sub_00000001419C1AA0(Object_1419C1AA0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = -1;
    if (pArg1->n8C != 42)
    {
        if (pArg1->n8C == 43)
            nLocal1 = 1;
        else if (pArg1->n8C == 63)
            nLocal2 = 1;
        else if (pArg1->n8C == 123)
        {
            sub_00000001419C14B0(pArg1);
            if (!sub_00000001419BCC50(pArg1))
                sub_00000001419BEAA0(pArg1, 7);
            nLocal1 = pArg1->n84;
            if (pArg1->n8C != 44)
                nLocal2 = nLocal1;
            else
            {
                sub_00000001419C14B0(pArg1);
                if (pArg1->n8C != 125)
                {
                    if (!sub_00000001419BCC50(pArg1))
                        sub_00000001419BEAA0(pArg1, 7);
                    nLocal2 = pArg1->n84;
                }
            }
            if (pArg1->n8C != 125 || nLocal2 != -1 && nLocal2 < nLocal1)
                sub_00000001419BEAA0(pArg1, 7);
        }
        else
            return;
    }
    sub_00000001419C03F0((Object_1419C03F0*)(&pArg1->n50));
    sub_00000001419C14B0(pArg1);
    unsigned char nLocal3 = pArg1->n90 & 0x400 && pArg1->n8C == 63 ? false : true;
    if (!nLocal3)
        sub_00000001419C14B0(pArg1);
    void* pLocal4 = &pArg1->n50;
    sub_00000001419B9240(pLocal4, nLocal1, nLocal2, nLocal3);
}
