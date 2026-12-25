// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144955300;
struct Object_144955300_1;
struct Object_144955300_1
{
    char _unk0x00[0x28];
};
struct Object_144955300
{
    void* _unk0x00[20];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144956020(void*, void*, void*, void*, void*);   // 0x0000000144956020
void* sub_000000014495D1B0(void*, void*);   // 0x000000014495D1B0
void* sub_0000000144969870(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144969870
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144955300
void sub_0000000144955300(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_144955300 tLocal1;
    Object_144955300* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000144817620(pArg5);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144956020;
    Object_144955300_1 tLocal6;
    sub_000000014495D1B0(&tLocal6, sub_0000000144969870(pLocal2, &pLocal5, &pLocal4, pArg2, pArg3, pArg4, pLocal3));
    sub_0000000144A13030(pArg1, &tLocal6);
    sub_0000000140356920(&tLocal6);
}
