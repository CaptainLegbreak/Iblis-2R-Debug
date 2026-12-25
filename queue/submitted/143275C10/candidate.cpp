// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143275C10 Object_143275C10;
typedef struct Object_143275C10_1 Object_143275C10_1;
struct Object_143275C10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    int n104;                               // 0x104
    char _unk0x108[0x8];
    int n110;                               // 0x110
    char _unk0x114[0x4];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0x8];
    void** p128;                            // 0x128
    Object_143275C10* p130;                 // 0x130
    long long n138;                         // 0x138
    long long n140;                         // 0x140
};
struct Object_143275C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143275C10* p10;                  // 0x10
};

void sub_0000000143A48590(void*, int);   // 0x0000000143A48590

// 0x0000000143275C10
void sub_0000000143275C10(Object_143275C10_1* pArg1)
{
    Object_143275C10** pLocal1;
    Object_143275C10* pLocal2;
    int nLocal3 = pArg1->n100;
    pLocal1 = (Object_143275C10**)(&pArg1->p128[pArg1->n104 - pArg1->n110]);
    for (;;)
    {
        pLocal2 = *pLocal1;
        if (!pLocal2 || pLocal2->n00 > nLocal3)
            break;
        if (pLocal2->n00 == nLocal3)
            goto Label10;
        pLocal1 = &pLocal2->p10;
    }
    if (pArg1->n140 >= pArg1->n138)
        sub_0000000143A48590(&pArg1->n00, 1);
    pLocal2 = &pArg1->p130[pArg1->n140];
    ++pArg1->n140;
    pLocal2->n00 = nLocal3;
    pLocal2->n08 = pArg1->n118;
    pLocal2->n04 = pArg1->n11C;
    pLocal2->p10 = *pLocal1;
    *pLocal1 = pLocal2;
    return;
Label10:
    pLocal2->n08 += pArg1->n118;
    pLocal2->n04 += pArg1->n11C;
}
