// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448A9DF0;
struct Object_1448A9DF0_1;
struct Object_1448A9DF0_2;
struct Object_1448A9DF0_2
{
    char _unk0x00[0x28];
};
struct Object_1448A9DF0_1
{
    void* _unk0x00[7];
};
struct Object_1448A9DF0
{
    void* p00;                              // 0x00
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_000000014488FC80(void*, void*);   // 0x000000014488FC80
void* sub_00000001448960D0(void*, void*);   // 0x00000001448960D0
void* sub_00000001448A02F0(void*, void*, void*, void*);   // 0x00000001448A02F0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x00000001448A9DF0
void sub_00000001448A9DF0(Object_1448A9DF0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_1448A9DF0_1 tLocal2;
    Object_1448A9DF0_1* pLocal3 = &tLocal2;
    void* pLocal4 = (void*)sub_000000014488FC80;
    Object_1448A9DF0_2 tLocal5;
    sub_00000001448960D0(&tLocal5, sub_00000001448A02F0(pLocal3, &pLocal4, &pArg1->p00, pArg3));
    sub_0000000144A13030(pLocal1, &tLocal5);
    sub_0000000140356920(&tLocal5);
}
