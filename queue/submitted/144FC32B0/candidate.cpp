// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FC32B0;
struct Object_144FC32B0_1;
struct Object_144FC32B0_2;
struct Object_144FC32B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144FC32B0_1
{
    char _unk0x00[0x28];
};
struct Object_144FC32B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149383BA8[];   // 0x0000000149383BA8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144FC7DC0(void*, void*);   // 0x0000000144FC7DC0
void* sub_0000000144FF1C80(void*);   // 0x0000000144FF1C80
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1E40(void*);   // 0x0000000144FF1E40
void* sub_0000000144FF1FA0(void*);   // 0x0000000144FF1FA0
void sub_00000001452EDB20(void*, void*, void*, void*, void*);   // 0x00000001452EDB20

// 0x0000000144FC32B0
void* sub_0000000144FC32B0(Object_144FC32B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383BA8;
    void* pLocal1 = sub_0000000140335550((void*)216, &pArg1->n10);
    Object_144FC32B0_1 tLocal2;
    sub_0000000144FC7DC0(&tLocal2, *(void**)sub_0000000144FF1FA0(pArg5));
    void* pLocal3 = sub_0000000144FF1D60(pArg4);
    void* pLocal4 = &((Object_144FC32B0_2*)sub_0000000144FF1C80(pArg3))->n08;
    void* pLocal5 = sub_0000000144FF1E40(pArg2);
    sub_00000001452EDB20(pLocal1, pLocal5, pLocal4, pLocal3, &tLocal2);
    sub_00000001404461E0(&tLocal2);
    return pArg1;
}
