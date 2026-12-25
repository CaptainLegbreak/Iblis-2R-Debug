// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143107170;
struct Object_143107170_1;
struct Object_143107170_2;
struct Object_143107170_3;
struct Object_143107170_3
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143107170_2
{
    char _unk0x00[0x10];
};
struct Object_143107170_1
{
    char _unk0x00[0x20];
    Object_143107170_2 at20[1];             // 0x20
    char _unk0x30[0x30];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* ap90[1];                          // 0x90
    char _unk0x98[0x18];
    void* apB0[1];                          // 0xB0
    char _unk0xB8[0x10];
    unsigned char nC8;                      // 0xC8
};
struct Object_143107170
{
    void* _unk0x00[3];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0650(void*, void*);   // 0x0000000142EC0650
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0
void* sub_0000000143108630(void*, void*);   // 0x0000000143108630

// 0x0000000143107170
void sub_0000000143107170(Object_143107170_1* pArg1, Object_143107170_3* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_143107170 tLocal2;
        sub_0000000142B6DCD0(&tLocal2, nullptr);
        sub_0000000142B6ECA0(&pArg1->at20[(unsigned long long)nLocal1], &tLocal2);
        sub_0000000142B6E9B0(&tLocal2);
        void* pLocal3 = sub_0000000142CA8E20(&pArg1->apB0[(unsigned long long)nLocal1]);
        sub_00000001430E00A0(pLocal3, &pArg2->n348);
        sub_0000000142CA1AA0(&pArg1->apB0[(unsigned long long)nLocal1], nullptr);
    }
    for (unsigned int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        void* pLocal5 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal5, pArg1->ap90[(int)nLocal4]);
        pArg1->ap90[(int)nLocal4] = nullptr;
    }
    sub_0000000143108630(&pArg1->nC8, nullptr);
    void* pLocal6 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal6, pArg1->p80);
    void* pLocal7 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal7, pArg1->p88);
    void* pLocal8 = &pArg2->n348;
    sub_0000000142EC0650(pLocal8, pArg1->p60);
    void* pLocal9 = &pArg2->n348;
    sub_0000000142EC0650(pLocal9, pArg1->p68);
    void* pLocal10 = &pArg2->n348;
    sub_0000000142EC0650(pLocal10, pArg1->p70);
    void* pLocal11 = &pArg2->n348;
    sub_0000000142EC0650(pLocal11, pArg1->p78);
}
