// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457ABF30;
struct Object_1457ABF30
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001457AC700(void*, void*, void*, unsigned char);   // 0x00000001457AC700
void* sub_00000001457AE840(void*);   // 0x00000001457AE840
void* sub_00000001457AE850(void*);   // 0x00000001457AE850

// 0x00000001457ABF30
void* sub_00000001457ABF30(Object_1457ABF30* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001457AE850(&pArg1->n00);
    void* pLocal2 = sub_00000001457AE840(&pArg1->n00);
    int nLocal3;
    return sub_00000001457AC700(&nLocal3, pLocal2, pLocal1, nArg2);
}
