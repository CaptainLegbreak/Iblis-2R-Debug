// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436267D0;
struct Object_1436267D0_1;
struct Object_1436267D0_2;
struct Object_1436267D0_2
{
    void* p00;                              // 0x00
};
struct Object_1436267D0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x18];
};
struct Object_1436267D0
{
    void** p00;                             // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};

void sub_00000001435C3E50(void*);   // 0x00000001435C3E50
void sub_00000001435FB810(void*);   // 0x00000001435FB810
void sub_000000014362D7A0(void*, void*);   // 0x000000014362D7A0
void sub_000000014362D810(void*, void*);   // 0x000000014362D810
void sub_0000000143633060(void*);   // 0x0000000143633060
void sub_00000001436330D0(void*);   // 0x00000001436330D0
void sub_0000000143633140(void*);   // 0x0000000143633140
void sub_0000000143633290(void*);   // 0x0000000143633290
void* sub_0000000143636D30(void*);   // 0x0000000143636D30
void* sub_0000000143636E20(void*);   // 0x0000000143636E20
void sub_000000014378F680(void*);   // 0x000000014378F680
void sub_00000001437AC980(void*);   // 0x00000001437AC980

// 0x00000001436267D0
void sub_00000001436267D0(Object_1436267D0* pArg1)
{
    void* pLocal1 = &pArg1->n68;
    Object_1436267D0_1* pLocal2 = (Object_1436267D0_1*)sub_0000000143636D30(pLocal1);
    for (Object_1436267D0_1* pLocal3 = (Object_1436267D0_1*)sub_0000000143636E20(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1436267D0_1* pLocal4 = pLocal2;
        if (pLocal4->p28)
        {
            void* pLocal5 = *pArg1->p00;
            sub_000000014362D7A0(pLocal5, pLocal4->p28);
        }
    }
    Object_1436267D0_2* pLocal6 = (Object_1436267D0_2*)(&pArg1->n40);
    Object_1436267D0_2* pLocal7 = pLocal6;
    for (Object_1436267D0_2* pLocal8 = pLocal6 + 2; pLocal7 != pLocal8; ++pLocal7)
    {
        void* pLocal9 = pLocal7->p00;
        void* pLocal10 = *pArg1->p00;
        sub_000000014362D810(pLocal10, pLocal9);
    }
    sub_00000001437AC980(&pArg1->n38);
    sub_000000014378F680(&pArg1->n30);
    sub_0000000143633140(&pArg1->nD0);
    sub_0000000143633060(&pArg1->nB8);
    sub_0000000143633290(&pArg1->nA0);
    sub_00000001435C3E50(&pArg1->n80);
    sub_00000001436330D0(&pArg1->n68);
    sub_00000001435FB810(&pArg1->n50);
}
