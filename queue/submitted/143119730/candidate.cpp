// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143119730;
struct Object_143119730_1;
struct Object_143119730_2;
struct Object_143119730_2
{
    void* _unk0x00[3];
};
struct Object_143119730_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* ap30[1];                          // 0x30
    char _unk0x38[0x18];
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
};
struct Object_143119730
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x0000000143119730
void sub_0000000143119730(Object_143119730_1* pArg1, Object_143119730* pArg2)
{
    void* pLocal1 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal1, pArg1->p20);
    void* pLocal2 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal2, pArg1->p28);
    for (unsigned int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal4, pArg1->ap30[(int)nLocal3]);
        pArg1->ap30[(int)nLocal3] = nullptr;
    }
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    void* pLocal5;
    sub_0000000142C86F30(&pLocal5, nullptr);
    sub_0000000142CA1670(&pArg1->n18, &pLocal5);
    sub_0000000142B6E870(&pLocal5);
    Object_143119730_2 tLocal6;
    sub_0000000142B6DCD0(&tLocal6, nullptr);
    sub_0000000142B6ECA0(&pArg1->n08, &tLocal6);
    sub_0000000142B6E9B0(&tLocal6);
    pArg1->p50 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
}
