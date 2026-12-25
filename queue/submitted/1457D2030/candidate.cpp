// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457D2030;
struct Object_1457D2030
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001457D2700(void*, void*, void*, unsigned char);   // 0x00000001457D2700

// 0x00000001457D2030
void* sub_00000001457D2030(void* pArg1, Buffer* pArg2)
{
    Object_1457D2030 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140396240(pArg2);
    void* pLocal6 = sub_0000000140397710(pArg2);
    void* pLocal7 = sub_0000000140396240(pArg2);
    sub_00000001457D2700(pLocal7, pLocal6, pLocal5, nLocal4);
    sub_0000000140335390(pArg1, pArg2);
    FreeBuffer(*pArg2);
    return pArg1;
}
