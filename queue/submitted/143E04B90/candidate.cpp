// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E04B90;
struct Object_143E04B90_1;
struct Object_143E04B90_2;
struct Object_143E04B90_3;
struct Object_143E04B90_4;
struct Object_143E04B90_5;
struct Object_143E05A60;
struct Object_143E07010_1;
struct Object_143E04B90_5
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E04B90_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143E04B90_3
{
    char _unk0x00[0x60];
};
struct Object_143E04B90_2
{
    char _unk0x00[0xA48];
    void* pA48;                             // 0xA48
    void* pA50;                             // 0xA50
};
struct Object_143E04B90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
};
struct Object_143E04B90
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0xC];
    unsigned char n54;                      // 0x54
};

void sub_0000000143CC69D0(void*, unsigned char, void*, int);   // 0x0000000143CC69D0
int sub_0000000143CD3C10(void*, void*);   // 0x0000000143CD3C10
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143E05A60(Object_143E05A60*);   // 0x0000000143E05A60
bool sub_0000000143E06420(void*, void*);   // 0x0000000143E06420
void* sub_0000000143E064E0(void*);   // 0x0000000143E064E0
void* sub_0000000143E06500(void*);   // 0x0000000143E06500
void* sub_0000000143E07010(Object_143E07010_1*);   // 0x0000000143E07010
void* sub_0000000143E07040(void*, void*);   // 0x0000000143E07040
void sub_0000000143E07090(void*);   // 0x0000000143E07090
void* sub_0000000143E070F0(void*, void*);   // 0x0000000143E070F0
void* sub_0000000143E07180(void*);   // 0x0000000143E07180
void* sub_0000000143E071A0(void*);   // 0x0000000143E071A0
void* sub_0000000143E071C0(void*, int);   // 0x0000000143E071C0
int sub_0000000143E07200(void*);   // 0x0000000143E07200
void* sub_0000000143E07330(void*);   // 0x0000000143E07330
void sub_0000000144C8ECB0(void*);   // 0x0000000144C8ECB0
void* sub_0000000144C8ED00(void*, void*);   // 0x0000000144C8ED00

// 0x0000000143E04B90
void sub_0000000143E04B90(Object_143E04B90_1* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    Object_143E04B90* pLocal1 = (Object_143E04B90*)sub_0000000143DEB350(&pArg1->n08);
    Object_143E04B90_2* pLocal2 = (Object_143E04B90_2*)sub_0000000143DEA3C0(&pArg1->n40);
    sub_0000000143E07090(&pArg1->n58);
    if (nArg2 == 0)
    {
        void* pLocal3 = sub_0000000143E071A0(pArg4);
        void* pLocal4;
        sub_0000000143E07040(pLocal3, &pLocal4);
        void* pLocal5;
        sub_0000000143E070F0(pLocal3, &pLocal5);
        for (; sub_0000000143E06420(&pLocal4, &pLocal5); sub_0000000143E06500(&pLocal4))
        {
            Object_143E04B90_3 tLocal6;
            sub_0000000144C8ED00(&tLocal6, sub_0000000143E064E0(&pLocal4));
            void* pLocal7 = sub_0000000143E05A60((Object_143E05A60*)(&pArg1->n58));
            void* pLocal8 = &pLocal1->n54;
            int nLocal9 = 0;
            int nLocal10 = sub_0000000143CD3C10(pLocal8, &nLocal9);
            sub_0000000143CC69D0(pLocal7, nArg3, &tLocal6, nLocal10);
            if (((Object_143E04B90_4*)sub_0000000143E07010((Object_143E07010_1*)(&pArg1->n58)))->p08 == pLocal1->p40)
                pLocal2->pA48 = (char*)sub_0000000143E07330(&pArg1->n58) - 1;
            sub_0000000144C8ECB0(&tLocal6);
        }
        if (sub_0000000143E07200(pArg4) > 0)
            pLocal2->pA50 = sub_0000000143E07180(sub_0000000143E071C0(pArg4, 0));
        pArg1->n50 = 1;
        return;
    }
    ((Object_143E04B90_5*)sub_0000000143DEA230(&pArg1->n40))->n28 = 19;
    pArg1->n18 = 3;
}
