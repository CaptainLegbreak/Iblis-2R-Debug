// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145140690;
struct Object_145140690
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1AF];
    void* p1E0;                             // 0x1E0
    void* p1E8;                             // 0x1E8
    void* p1F0;                             // 0x1F0
    void* p1F8;                             // 0x1F8
    void* p200;                             // 0x200
    unsigned char n208;                     // 0x208
    char _unk0x209[0x4F];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x27];
    unsigned char n280;                     // 0x280
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000143665660();   // 0x0000000143665660
void* sub_0000000143C98830(void*);   // 0x0000000143C98830
void* sub_00000001451467C0(void*, void*);   // 0x00000001451467C0
void* sub_0000000145146E70(void*);   // 0x0000000145146E70
void* sub_0000000145147000(void*);   // 0x0000000145147000

// 0x0000000145140690
void* sub_0000000145140690(Object_145140690* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    sub_0000000145146E70(&pArg1->n30);
    pArg1->p1E0 = nullptr;
    pArg1->p1E8 = sub_0000000143665660();
    pArg1->p1F0 = nullptr;
    pArg1->p1F8 = nullptr;
    pArg1->p200 = nullptr;
    sub_0000000145147000(&pArg1->n208);
    void* pLocal2 = &pArg1->n258;
    sub_00000001451467C0(pLocal2, pArg4);
    sub_0000000143C98830(&pArg1->n280);
    return pArg1;
}
