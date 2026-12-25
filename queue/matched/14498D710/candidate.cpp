// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498D710;
struct Object_14498D710_1;
struct Object_14498D710_1
{
    char _unk0x00[0x28];
};
struct Object_14498D710
{
    void* _unk0x00[8];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_000000014498F660(void*, void*, void*);   // 0x000000014498F660
void* sub_00000001449A0810(void*, void*);   // 0x00000001449A0810
void* sub_00000001449BC840(void*, void*, void*, void*, void*);   // 0x00000001449BC840
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014498D710
void sub_000000014498D710(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14498D710 tLocal1;
    Object_14498D710* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000144817620(pArg3);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_000000014498F660;
    Object_14498D710_1 tLocal6;
    sub_00000001449A0810(&tLocal6, sub_00000001449BC840(pLocal2, &pLocal5, &pLocal4, &pArg2, pLocal3));
    sub_0000000144A13030(pArg1, &tLocal6);
    sub_0000000140356920(&tLocal6);
}
