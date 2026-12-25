// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_143662600;
struct Object_143662600
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
void* sub_0000000141573E70(unsigned char*, unsigned char);   // 0x0000000141573E70
void* sub_0000000143663A60(void*, void*, int);   // 0x0000000143663A60
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0

// 0x0000000143662600
void* sub_0000000143662600(Object_143662600* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 1;
    pArg1->p10 = (void*)-1;
    sub_0000000140345410((Obj14008A280*)(&pArg1->n18));
    void* pLocal1 = &pArg1->n30;
    sub_0000000141573E70((unsigned char*)pLocal1, 0);
    void* pLocal2 = &pArg1->n40;
    sub_0000000143663A60(pLocal2, pArg2, 16);
    sub_00000001437AC6D0(&pArg1->n38);
    return pArg1;
}
