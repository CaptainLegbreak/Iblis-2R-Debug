// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E9C4B0;
struct Object_142E9C4B0_1;
struct Object_142E9C4B0_1
{
    void* _unk0x00[2];
};
struct Object_142E9C4B0
{
    void* _unk0x00[2];
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_0000000142EA6180(void*, int);   // 0x0000000142EA6180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142EAAA20(void*, void*);   // 0x0000000142EAAA20
void* sub_0000000142EABF90(void*, void*);   // 0x0000000142EABF90

// 0x0000000142E9C4B0
void sub_0000000142E9C4B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_142E9C4B0 tLocal2;
    sub_0000000142EAAA20(pLocal1, &tLocal2);
    Object_142E9C4B0_1 tLocal3;
    sub_0000000142EABF90(pLocal1, &tLocal3);
    for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
    {
        int* pLocal4 = (int*)sub_00000001406E6980(&tLocal2);
        sub_0000000142EA6180(pArg2, *pLocal4);
    }
}
