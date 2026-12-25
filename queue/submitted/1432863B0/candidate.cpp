// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432863B0;
struct Object_1432863B0_1;
struct Object_1432863B0_1
{
    void* _unk0x00[3];
};
struct Object_1432863B0
{
    void* _unk0x00[2];
};

void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void sub_0000000143286460(void*, void*);   // 0x0000000143286460
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143286D20(void*, void*);   // 0x0000000143286D20
bool sub_0000000143286FE0(void*, void*);   // 0x0000000143286FE0
void* sub_0000000143287030(void*);   // 0x0000000143287030
void* sub_0000000143287060(void*);   // 0x0000000143287060
void* sub_0000000143287220(void*, void*);   // 0x0000000143287220
void* sub_0000000143287260(void*, void*);   // 0x0000000143287260

// 0x00000001432863B0
void sub_00000001432863B0(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142EC1900(*pArg1);
    void* pLocal2 = pArg2;
    Object_1432863B0 tLocal3;
    sub_0000000143287220(pLocal2, &tLocal3);
    Object_1432863B0_1 tLocal4;
    sub_0000000143287260(pLocal2, &tLocal4);
    for (; sub_0000000143286FE0(&tLocal3, &tLocal4); sub_0000000143287060(&tLocal3))
    {
        void* pLocal5 = sub_0000000143287030(&tLocal3);
        sub_0000000143286460(pArg1, pLocal5);
        sub_0000000143286D20(pLocal1, pLocal5);
    }
}
