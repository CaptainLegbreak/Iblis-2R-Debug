// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311CB70;
struct Object_14311CB70_1;
struct Object_14311CB70_2;
struct Object_14311CB70_3;
struct Object_14311CB70_3
{
    void* _unk0x00[3];
};
struct Object_14311CB70_2
{
    void* _unk0x00[2];
};
struct Object_14311CB70_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
};
struct Object_14311CB70
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E840(void*);   // 0x0000000142B6E840
// iblis: differs a destructor, called for a part of the object
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86E80(void*, void*);   // 0x0000000142C86E80
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC01D0(void*, void*);   // 0x0000000142EC01D0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC05D0(void*, void*);   // 0x0000000142EC05D0

// 0x000000014311CB70
void sub_000000014311CB70(Object_14311CB70_1* pArg1, Object_14311CB70* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    sub_0000000142EC05D0(pLocal1, pArg1->p28);
    sub_0000000142EC01D0(pLocal1, pArg1->p40);
    sub_0000000142EC01D0(pLocal1, pArg1->p50);
    sub_0000000142EC00B0(pLocal1, pArg1->p20);
    sub_0000000142EC05D0(pLocal1, pArg1->p38);
    sub_0000000142EC01D0(pLocal1, pArg1->p48);
    sub_0000000142EC01D0(pLocal1, pArg1->p58);
    sub_0000000142EC00B0(pLocal1, pArg1->p30);
    sub_0000000142EC05D0(pLocal1, pArg1->p70);
    sub_0000000142EC01D0(pLocal1, pArg1->p68);
    sub_0000000142EC00B0(pLocal1, pArg1->p60);
    sub_0000000142EC01D0(pLocal1, pArg1->p80);
    sub_0000000142EC00B0(pLocal1, pArg1->p78);
    sub_0000000142EC03D0(pLocal1, pArg1->pC0);
    sub_0000000142EC03D0(pLocal1, pArg1->pC8);
    sub_0000000142EC03D0(pLocal1, pArg1->pE0);
    sub_0000000142EC03D0(pLocal1, pArg1->pD0);
    sub_0000000142EC03D0(pLocal1, pArg1->pD8);
    sub_0000000142EC03D0(pLocal1, pArg1->pE8);
    sub_0000000142EC03D0(pLocal1, pArg1->pF0);
    Object_14311CB70_2 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(&pArg1->n88, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
    Object_14311CB70_3 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    sub_0000000142B6ECA0(&pArg1->n98, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    void* pLocal4;
    sub_0000000142C86E80(&pLocal4, nullptr);
    sub_0000000142CA1610(&pArg1->nA8, &pLocal4);
    sub_0000000142B6E840(&pLocal4);
    void* pLocal5;
    sub_0000000142C86E80(&pLocal5, nullptr);
    sub_0000000142CA1610(&pArg1->nB0, &pLocal5);
    sub_0000000142B6E840(&pLocal5);
    pArg1->pF8 = nullptr;
}
