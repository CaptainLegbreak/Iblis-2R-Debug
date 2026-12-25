// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_141459E00;
struct Object_141459E00_1;
struct UNIT;
struct Object_141459E00_1
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};
struct Object_141459E00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x88];
    unsigned char n98;                      // 0x98
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403965F0(void*);   // 0x00000001403965F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_000000014050BF00(int);   // 0x000000014050BF00
void* sub_0000000140924A60(unsigned char, int);   // 0x0000000140924A60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
bool sub_0000000140BC93D0(unsigned short);   // 0x0000000140BC93D0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000141459E00
void sub_0000000141459E00(void* pArg1, Object_141459E00* pArg2)
{
    sub_00000001403965F0(&pArg2->n98);
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    Object_141459E00_1* pLocal5;
    int nLocal6;
    void* pLocal7;
    switch (pArg2->n04)
    {
    case 0:
        pLocal7 = sub_000000014050BF00(pArg2->n00);
        if (bcIsStrNullOrEmpty((char*)pLocal7))
            pLocal7 = sub_0000000140924A60(nLocal1, pArg2->n0C);
        pLocal3 = &pArg2->n98;
        nLocal6 = pArg2->n00;
        sub_00000001404109E0(pLocal3, (void*)"%s (%d)", pLocal7 ? pLocal7 : (void*)"player", nLocal6);
        break;
    case 1:
        pLocal5 = (Object_141459E00_1*)sub_00000001403A85A0(nLocal1, (short)(unsigned short)pArg2->n0C);
        pLocal4 = sub_0000000140F44550(pLocal5->n36);
        if (!sub_0000000140BC93D0(pLocal5->n36) && pLocal4)
        {
            void* pLocal8 = &pArg2->n98;
            sub_00000001404109E0(pLocal8, (void*)"%s (%d)", pLocal4, pArg2->n00);
            break;
        }
        pLocal2 = &pArg2->n98;
        sub_00000001404109E0(pLocal2, (void*)"monster-%d (%d)", pArg2->n0C, pArg2->n00);
    }
}
