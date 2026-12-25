// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B86B0;
struct Object_1419B98E0;
struct Object_1419C1400;
struct Object_1419B98E0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x30];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x37];
    char c88;                               // 0x88
    char _unk0x89[0x3];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};

void* sub_00000001419B8680(void*);   // 0x00000001419B8680
void sub_00000001419B86B0(Object_1419B86B0*, unsigned char);   // 0x00000001419B86B0
void* sub_00000001419B8AF0(void*);   // 0x00000001419B8AF0
void* sub_00000001419B8C40(void*);   // 0x00000001419B8C40
void* sub_00000001419B9820(void*);   // 0x00000001419B9820
void* sub_00000001419B9E40(void*);   // 0x00000001419B9E40
void sub_00000001419BB870(void*);   // 0x00000001419BB870
void sub_00000001419BEAA0(void*, int);   // 0x00000001419BEAA0
void sub_00000001419BEB60(void*, int, int);   // 0x00000001419BEB60
void* sub_00000001419C1400(Object_1419C1400*);   // 0x00000001419C1400
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0
void sub_00000001419C1AA0(void*);   // 0x00000001419C1AA0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001419C3390(void*);   // 0x00000001419C3390
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B98E0
bool sub_00000001419B98E0(Object_1419B98E0* pArg1)
{
    bool bLocal1 = false;
    for (;;)
    {
        bool bLocal2 = true;
        if (pArg1->n8C == -1 || pArg1->n8C == 124 || pArg1->n8C == 41 && pArg1->n1C != 0)
            return bLocal1;
        else if (pArg1->n8C == 41 && !(pArg1->n90 & 0x10000000))
            sub_00000001419BEAA0(pArg1, 5);
        else if (pArg1->n8C == 46)
        {
            sub_00000001419B8AF0(&pArg1->n50);
            sub_00000001419C14B0(pArg1);
        }
        else if (pArg1->n8C == 92)
        {
            sub_00000001419C14B0(pArg1);
            if (pArg1->n90 & 0x80 && pArg1->c88 == 98)
            {
                sub_00000001419B9820(&pArg1->n50);
                sub_00000001419C14B0(pArg1);
                bLocal2 = false;
            }
            else if (pArg1->n90 & 0x80 && pArg1->c88 == 66)
            {
                sub_00000001419B9820(&pArg1->n50);
                sub_00000001419C1400((Object_1419C1400*)(&pArg1->n50));
                sub_00000001419C14B0(pArg1);
                bLocal2 = false;
            }
            else
                sub_00000001419B9E40(pArg1);
        }
        else if (pArg1->n8C == 91)
        {
            sub_00000001419C14B0(pArg1);
            sub_00000001419BB870(pArg1);
            sub_00000001419BEB60(pArg1, 93, 4);
        }
        else if (pArg1->n8C == 40)
        {
            sub_00000001419C14B0(pArg1);
            bLocal2 = sub_00000001419C3390(pArg1);
            sub_00000001419BEB60(pArg1, 41, 5);
        }
        else if (pArg1->n8C == 94)
        {
            sub_00000001419B8680(&pArg1->n50);
            sub_00000001419C14B0(pArg1);
            bLocal2 = false;
        }
        else if (pArg1->n8C == 36)
        {
            sub_00000001419B8C40(&pArg1->n50);
            sub_00000001419C14B0(pArg1);
            bLocal2 = false;
        }
        else if (pArg1->n8C == 42 || pArg1->n8C == 43 || pArg1->n8C == 63 || pArg1->n8C == 123)
            sub_00000001419BEAA0(pArg1, 10);
        else if (pArg1->n8C == 125 && !(pArg1->n90 & 0x10000000))
            sub_00000001419BEAA0(pArg1, 6);
        else if (pArg1->n8C == 93 && !(pArg1->n90 & 0x10000000))
            sub_00000001419BEAA0(pArg1, 4);
        else
        {
            Object_1419B86B0* pLocal3 = (Object_1419B86B0*)(&pArg1->n50);
            sub_00000001419B86B0(pLocal3, pArg1->c88);
            sub_00000001419C14B0(pArg1);
        }
        if (bLocal2)
            sub_00000001419C1AA0(pArg1);
        bLocal1 = true;
    }
}
