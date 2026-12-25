// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B8960;
struct Object_1457B8960_1;
struct Object_1457B8960_2;
struct Object_1457B8960_3;
struct Object_1457B8960_3
{
    void* _unk0x00[2];
};
struct Object_1457B8960_2
{
    void* _unk0x00[2];
};
struct Object_1457B8960_1
{
    void* _unk0x00[3];
};
struct Object_1457B8960
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001494A15B0[];   // 0x00000001494A15B0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_000000014577D3F0(void*);   // 0x000000014577D3F0
void* sub_00000001457B9540(void*, void*, void*);   // 0x00000001457B9540
void* sub_00000001457B95B0(void*, void*, void*);   // 0x00000001457B95B0
void* sub_00000001457B9620(void*, void*, void*);   // 0x00000001457B9620
void* sub_00000001457BB960(void*);   // 0x00000001457BB960
void* sub_00000001457BB970(void*);   // 0x00000001457BB970
void* sub_00000001457BB980(void*);   // 0x00000001457BB980
void sub_00000001457BE0E0(void*);   // 0x00000001457BE0E0
void sub_00000001457BE120(void*);   // 0x00000001457BE120
void sub_00000001457BE160(void*);   // 0x00000001457BE160
void* sub_00000001457FF080(void*, void*, void*, void*, void*, void*);   // 0x00000001457FF080
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457B8960
void* sub_00000001457B8960(Object_1457B8960* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494A15B0;
    void* pLocal1 = sub_0000000140335550((void*)280, &pArg1->n10);
    Object_1457B8960_1 tLocal2;
    sub_00000001457B9540(&tLocal2, sub_00000001457BB960(pArg6), nullptr);
    Object_1457B8960_2 tLocal3;
    sub_00000001457B95B0(&tLocal3, sub_00000001457BB970(pArg5), nullptr);
    Object_1457B8960_3 tLocal4;
    sub_00000001457B9620(&tLocal4, sub_00000001457BB980(pArg4), nullptr);
    void* pLocal5 = sub_0000000140381610(pArg3);
    void* pLocal6 = sub_000000014577D3F0(pArg2);
    sub_00000001457FF080(pLocal1, pLocal6, pLocal5, &tLocal4, &tLocal3, &tLocal2);
    sub_00000001457BE160(&tLocal4);
    sub_00000001457BE120(&tLocal3);
    sub_00000001457BE0E0(&tLocal2);
    return pArg1;
}
