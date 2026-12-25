// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143112FA0;
struct Object_143112FA0_1;
struct Object_143112FA0_2;
struct Object_143112FA0_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143112FA0_1
{
    void* _unk0x00[3];
};
struct Object_143112FA0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
bool sub_0000000143094510(void*);   // 0x0000000143094510
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x0000000143112FA0
void* sub_0000000143112FA0(Object_143112FA0* pArg1, Object_143112FA0_2* pArg2)
{
    pArg1->p08 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    Object_143112FA0_1 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n10, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    if (sub_0000000143094510(&pArg1->n20))
    {
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n20);
        sub_00000001430E00A0(pLocal2, &pArg2->n348);
        return sub_0000000142CA1AA0(&pArg1->n20, nullptr);
    }
}
