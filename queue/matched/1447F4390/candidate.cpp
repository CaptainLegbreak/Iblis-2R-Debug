// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447F4390;
struct Object_1447F4390_1;
struct Object_1447F4390_1
{
    char _unk0x00[0x28];
};
struct Object_1447F4390
{
    void* _unk0x00[12];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_00000001447F46A0(void*, void*, void*);   // 0x00000001447F46A0
void* sub_00000001447F6DB0(void*, void*);   // 0x00000001447F6DB0
void* sub_00000001447FABF0(void*, void*, void*, void*, void*);   // 0x00000001447FABF0
void* sub_00000001447FC310(void*);   // 0x00000001447FC310
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x00000001447F4390
void sub_00000001447F4390(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1447F4390 tLocal1;
    Object_1447F4390* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001447FC310(pArg3);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_00000001447F46A0;
    Object_1447F4390_1 tLocal6;
    sub_00000001447F6DB0(&tLocal6, sub_00000001447FABF0(pLocal2, &pLocal5, &pLocal4, pArg2, pLocal3));
    sub_0000000144A13030(pArg1, &tLocal6);
    sub_0000000140356920(&tLocal6);
}
