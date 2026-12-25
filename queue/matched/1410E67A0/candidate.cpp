// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E67A0;
struct Object_1410E67A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_00000001410EE760(void*);   // 0x00000001410EE760
void* sub_00000001410EE780(void*);   // 0x00000001410EE780
void* sub_00000001410F1350(void*);   // 0x00000001410F1350
void sub_00000001410FBA70(void*, unsigned char);   // 0x00000001410FBA70
void sub_00000001410FC4D0(void*, unsigned char);   // 0x00000001410FC4D0

// 0x00000001410E67A0
void sub_00000001410E67A0(Object_1410E67A0* pArg1, unsigned char nArg2)
{
    if (*(void**)sub_00000001410EE780(&pArg1->n00) == pArg1->p18)
        sub_00000001410FC4D0(pArg1, *(unsigned char*)sub_00000001410F1350(&nArg2));
    if (*(void**)sub_00000001410EE760(&pArg1->n00) == pArg1->p18)
        sub_00000001410FBA70(pArg1, *(unsigned char*)sub_00000001410F1350(&nArg2));
}
