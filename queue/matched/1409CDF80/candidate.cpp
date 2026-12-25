// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BEDC0;
struct Object_1409CDF80;
struct Object_1409CDF80
{
    Object_1409BEDC0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1409BEDC0
{
    char _unk0x00[0x1AC];
};

void sub_00000001409BEDC0(Object_1409BEDC0*, Object_1409BEDC0*, unsigned char);   // 0x00000001409BEDC0
void* sub_00000001409BFB80(void*);   // 0x00000001409BFB80
void* sub_00000001409C0B60(void*);   // 0x00000001409C0B60
void sub_00000001409CEC90(void*, void*);   // 0x00000001409CEC90

// 0x00000001409CDF80
void sub_00000001409CDF80(Object_1409CDF80* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BEDC0*)sub_00000001409BFB80(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CEC90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BEDC0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BEDC0* pLocal5 = (Object_1409BEDC0*)sub_00000001409C0B60(&pArg1->p00[nLocal1]);
        sub_00000001409BEDC0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BEDC0* pLocal8 = (Object_1409BEDC0*)sub_00000001409C0B60(pArg2);
        sub_00000001409BEDC0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}
