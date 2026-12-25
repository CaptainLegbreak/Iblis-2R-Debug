// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F997B0;
struct Object_143F997B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
};

int sub_00000001437763E0(void*, void*);   // 0x00000001437763E0
int sub_00000001442AEEE0(void*, void*, void*, int, int);   // 0x00000001442AEEE0
void* sub_00000001442AF7D0();   // 0x00000001442AF7D0
void* sub_00000001442B1600();   // 0x00000001442B1600

// 0x0000000143F997B0
unsigned char sub_0000000143F997B0(Object_143F997B0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (!pArg4)
        return 0;
    pArg1->p80 = pArg4;
    if (!sub_00000001437763E0(pArg2, (void*)"V_VP8"))
        pArg1->p00 = sub_00000001442AF7D0();
    else if (!sub_00000001437763E0(pArg2, (void*)"V_VP9"))
        pArg1->p00 = sub_00000001442B1600();
    else
        return 0;
    if (sub_00000001442AEEE0(&pArg1->n08, pArg1->p00, nullptr, 0, 10))
        return 0;
    if (nArg3)
    {
        if (sub_00000001442AEEE0(&pArg1->n40, pArg1->p00, nullptr, 0, 10))
            return 0;
        pArg1->n78 = 1;
    }
    return 1;
}
