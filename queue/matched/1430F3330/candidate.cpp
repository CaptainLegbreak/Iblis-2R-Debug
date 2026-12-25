// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F3330;
struct Object_1430F3330_1;
struct Object_1430F3330_2;
struct Object_1430F3330_2
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430F3330_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_1430F3330
{
    void* _unk0x00[2];
};

void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x00000001430F3330
void sub_00000001430F3330(Object_1430F3330_1* pArg1, Object_1430F3330_2* pArg2)
{
    Object_1430F3330 tLocal1;
    sub_0000000142B6DCD0(&tLocal1, nullptr);
    sub_0000000142B6ECA0(&pArg1->n08, &tLocal1);
    sub_0000000142B6E9B0(&tLocal1);
    void* pLocal2 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal2, pArg1->p20);
    void* pLocal3;
    sub_0000000142C86F30(&pLocal3, nullptr);
    sub_0000000142CA1670(&pArg1->n18, &pLocal3);
    sub_0000000142B6E870(&pLocal3);
}
