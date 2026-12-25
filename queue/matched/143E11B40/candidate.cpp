// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E11B40;
struct Object_143E11B40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char g_0000000148934698[];   // 0x0000000148934698
extern char g_00000001489346E8[];   // 0x00000001489346E8
void* sub_0000000143D06B00(void*);   // 0x0000000143D06B00
void sub_0000000143E12100(void*, void*);   // 0x0000000143E12100
void* sub_0000000143E12620(void*);   // 0x0000000143E12620
void* sub_0000000143E12640(void*);   // 0x0000000143E12640

// 0x0000000143E11B40
void* sub_0000000143E11B40(Object_143E11B40* pArg1, void* pArg2)
{
    sub_0000000143E12640(pArg1);
    sub_0000000143E12620(&pArg1->p08);
    pArg1->p00 = g_0000000148934698;
    pArg1->p08 = g_00000001489346E8;
    pArg1->p10 = pArg2;
    sub_0000000143D06B00(&pArg1->n18);
    sub_0000000143E12100(pArg1, pArg1 ? &pArg1->p08 : nullptr);
    return pArg1;
}
