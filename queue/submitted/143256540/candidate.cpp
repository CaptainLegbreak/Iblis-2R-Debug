// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143256540 Object_143256540;
typedef struct Object_143256540_1 Object_143256540_1;
typedef struct Object_143256540_2 Object_143256540_2;
typedef struct Object_143256540_3 Object_143256540_3;
struct Object_143256540_3
{
    Object_143256540* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143256540_2
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    Object_143256540_1* p08;                // 0x08
    Object_143256540_3* p10;                // 0x10
};
struct Object_143256540_1
{
    Object_143256540_1* p00;                // 0x00
    Object_143256540_1* p08;                // 0x08
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    char _unk0x20[0x14];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_143256540
{
    Object_143256540* p00;                  // 0x00
    Object_143256540* p08;                  // 0x08
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    int n30;                                // 0x30
};

// 0x0000000143256540
void sub_0000000143256540(Object_143256540_2* pArg1)
{
    Object_143256540* pLocal1;
    Object_143256540_1* pLocal2;
    Object_143256540_1* pLocal3;
    Object_143256540* pLocal4;
    Object_143256540* pLocal5;
    Object_143256540_1* pLocal6;
    Object_143256540* pLocal7;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < pArg1->n04; ++nLocal8)
    {
        pLocal1 = pArg1->p10[(unsigned long long)nLocal8].p00;
        if (pArg1->p10[(unsigned long long)nLocal8].n08 == 0)
            continue;
        pLocal7 = pLocal1;
        pLocal4 = pLocal7;
        do
        {
            pLocal4 = pLocal4->p00;
            if (pLocal4 == pLocal1)
                goto Label38;
        } while (pLocal4->n30 == pLocal7->n30);
        pLocal7 = pLocal4->p08;
        pLocal1 = pLocal7;
        for (;;)
        {
            pLocal5 = pLocal7;
            do
            {
                pLocal5 = pLocal5->p08;
                if (pLocal5 == pLocal1)
                    goto Label21;
            } while (pLocal5->n30 == pLocal7->n30);
            if (pLocal4->n30 < pLocal7->n30)
            {
                if (pLocal5->n30 < pLocal7->n30)
                    goto Label19;
            }
            else if (pLocal5->n30 > pLocal7->n30)
            {
            Label19:
                do
                {
                    pLocal7->n1C |= 64;
                    pLocal7 = pLocal7->p08;
                } while (pLocal7 != pLocal5);
            }
            pLocal4 = pLocal5->p00;
            pLocal7 = pLocal5;
        }
    Label21:;
    }
    nLocal8 = 0;
    for (; nLocal8 < pArg1->n00; ++nLocal8)
    {
        pLocal6 = &pArg1->p08[(unsigned long long)nLocal8];
        pLocal3 = pLocal6;
        pLocal2 = pLocal6;
        if (pLocal6->n1C & 0x40)
        {
            do
            {
                pLocal3 = pLocal3->p00;
                if (pLocal3 == pLocal6)
                    goto Label38;
            } while (pLocal3->n34 == pLocal6->n34);
            do
            {
                pLocal2 = pLocal2->p08;
                if (pLocal2 == pLocal6)
                    goto Label38;
            } while (pLocal2->n34 == pLocal6->n34);
        }
        if (pLocal3->n34 < pLocal6->n34 && pLocal2->n34 > pLocal6->n34)
        {
            pLocal6->n1C |= 128;
            goto Label38;
        }
        if (pLocal3->n34 > pLocal6->n34 && pLocal2->n34 < pLocal6->n34)
            pLocal6->n1C |= 256;
    Label38:;
    }
}
