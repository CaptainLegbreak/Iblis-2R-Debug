// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A60900;
struct Object_144A60900
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    unsigned char n130;                     // 0x130
};

void sub_0000000143C7A560(void*);   // 0x0000000143C7A560
void* sub_0000000143C98830(void*);   // 0x0000000143C98830
void* sub_0000000144A24CF0(void*);   // 0x0000000144A24CF0
void* sub_0000000144A622C0(void*);   // 0x0000000144A622C0
void* sub_0000000144A62A70(void*);   // 0x0000000144A62A70
void* sub_0000000144A67270(void*);   // 0x0000000144A67270

// 0x0000000144A60900
void* sub_0000000144A60900(Object_144A60900* pArg1, void* pArg2)
{
    pArg1->n00 = 0x2710;
    pArg1->n04 = 0;
    sub_0000000144A622C0(&pArg1->n08);
    sub_0000000144A62A70(&pArg1->n78);
    pArg1->p80 = pArg2;
    sub_0000000143C98830(&pArg1->n88);
    sub_0000000143C98830(&pArg1->nB0);
    sub_0000000143C98830(&pArg1->nD8);
    sub_0000000144A24CF0(&pArg1->n100);
    sub_0000000143C7A560(&pArg1->n128);
    sub_0000000144A67270(&pArg1->n130);
    return pArg1;
}
