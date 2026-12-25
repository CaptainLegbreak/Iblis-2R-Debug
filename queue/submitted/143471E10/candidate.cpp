// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143471E10;
struct Object_143471E10_1;
struct Object_143471E10_2;
struct Object_143471E10_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x140];
    void* p148;                             // 0x148
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
};
struct Object_143471E10_1
{
    char _unk0x00[0xE0];
};
struct Object_143471E10
{
    char _unk0x00[0xE0];
};

extern char g_00000001481EF0F0[];   // 0x00000001481EF0F0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_0000000143425890(void*, void*, int, void*);   // 0x0000000143425890
void* sub_0000000143426450(void*, void*, void*);   // 0x0000000143426450
void* sub_0000000143473F40(void*, void*);   // 0x0000000143473F40
void* sub_0000000143474230(void*, void*);   // 0x0000000143474230
void* sub_0000000143474260(void*, void*, void*);   // 0x0000000143474260

// 0x0000000143471E10
void* sub_0000000143471E10(Object_143471E10_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_143471E10 tLocal1;
    void* pLocal2 = sub_0000000143425890(pArg2, &tLocal1, 0, pArg5);
    Object_143471E10_1 tLocal3;
    void* pLocal4 = sub_0000000143425890(pArg2, &tLocal3, 1, pArg5);
    sub_0000000143426450(pArg1, pLocal4, pLocal2);
    sub_0000000143421FE0(&tLocal3);
    sub_0000000143421FE0(&tLocal1);
    pArg1->p00 = g_00000001481EF0F0;
    void* pLocal5 = sub_00000001433D7BB0((void*)32);
    pArg1->p148 = pLocal5 ? sub_0000000143474260(pLocal5, pArg3, pArg4) : nullptr;
    void* pLocal6 = &pArg1->n150;
    sub_0000000143473F40(pLocal6, pArg2);
    void* pLocal7 = &pArg1->n158;
    sub_0000000143474230(pLocal7, nullptr);
    return pArg1;
}
