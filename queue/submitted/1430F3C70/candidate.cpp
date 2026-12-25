// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F3C70;
struct Object_1430F3C70_1;
struct Object_1430F3C70_2;
struct Object_1430F3C70_2
{
    void* _unk0x00[3];
};
struct Object_1430F3C70_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430F3C70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
bool sub_0000000143094510(void*);   // 0x0000000143094510
void* sub_00000001430E00A0(void*, void*);   // 0x00000001430E00A0

// 0x00000001430F3C70
void sub_00000001430F3C70(Object_1430F3C70* pArg1, Object_1430F3C70_1* pArg2)
{
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    if (sub_0000000143094510(&pArg1->n20))
    {
        void* pLocal1 = sub_0000000142CA8E20(&pArg1->n20);
        sub_00000001430E00A0(pLocal1, &pArg2->n348);
        sub_0000000142CA1AA0(&pArg1->n20, nullptr);
    }
    Object_1430F3C70_2 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(&pArg1->n28, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
}
