// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BD160;
struct Object_1419BD160
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x60];
    int n80;                                // 0x80
    char _unk0x84[0x8];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};

int sub_00000001419B6590(int, int);   // 0x00000001419B6590
void sub_00000001419BD0E0(void*, unsigned char);   // 0x00000001419BD0E0
void sub_00000001419BD160(Object_1419BD160*);   // 0x00000001419BD160
void* sub_00000001419BDED0(void*);   // 0x00000001419BDED0
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419C3390
bool sub_00000001419C3390(Object_1419BD160* pArg1)
{
    ++pArg1->n1C;
    if (!(pArg1->n90 & 0x8000000) && pArg1->n8C == 41)
        sub_00000001419BEAA0(pArg1, 5);
    else if (pArg1->n90 & 0x20 && pArg1->n8C == 63)
    {
        sub_00000001419C14B0(pArg1);
        int nLocal1 = pArg1->n8C;
        sub_00000001419C14B0(pArg1);
        if (nLocal1 == 58)
            sub_00000001419BDED0(pArg1);
        else if (nLocal1 == 33)
        {
            sub_00000001419BD0E0(pArg1, 1);
            --pArg1->n1C;
            return false;
        }
        else if (nLocal1 == 61)
        {
            sub_00000001419BD0E0(pArg1, 0);
            --pArg1->n1C;
            return false;
        }
        else
            sub_00000001419BEAA0(pArg1, 14);
    }
    else if (sub_00000001419B6590(pArg1->n80, 512))
        sub_00000001419BDED0(pArg1);
    else
        sub_00000001419BD160(pArg1);
    --pArg1->n1C;
    return true;
}
