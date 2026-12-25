// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E21EA0;
struct Object_143E21EA0_1;
struct Object_143E21EA0_2;
struct Object_143E21EA0_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_143E21EA0_1
{
    char _unk0x00[0x28];
};
struct Object_143E21EA0
{
    void* _unk0x00[5];
};

void sub_000000014197A390(void*, void*);   // 0x000000014197A390
void sub_0000000141981AE0(void*);   // 0x0000000141981AE0
void* sub_0000000143DA8AC0(void*);   // 0x0000000143DA8AC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E26680(void*, void*);   // 0x0000000143E26680
void* sub_0000000143E2A9B0(void*, void*);   // 0x0000000143E2A9B0

// 0x0000000143E21EA0
void sub_0000000143E21EA0(Object_143E21EA0_2* pArg1, void* pArg2)
{
    Object_143E21EA0 tLocal1;
    Object_143E21EA0* pLocal2 = &tLocal1;
    Object_143E21EA0_1 tLocal3;
    sub_0000000143E26680(&tLocal3, sub_0000000143E2A9B0(pLocal2, pArg2));
    sub_000000014197A390(sub_0000000143DA8AC0(pArg1->p60), &tLocal3);
    sub_0000000141981AE0(&tLocal3);
}
