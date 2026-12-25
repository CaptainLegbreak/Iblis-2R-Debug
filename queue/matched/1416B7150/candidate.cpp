// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1416B7150)(void*, void*, void*);
struct Object_1416B7150;
struct Object_1416B7150_1;
struct Object_1416B7150_2;
struct Object_1416B7150_2
{
    void* _unk0x00[3];
};
struct Object_1416B7150_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416B7150
{
    char _unk0x00[0x80];
    Fn_1416B7150 p80;                       // 0x80
};

bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416B7150
bool sub_00000001416B7150(Object_1416B7150** pArg1, void* pArg2)
{
    Fn_1416B7150 pLocal1 = (*pArg1)->p80;
    Object_1416B7150_1 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    Object_1416B7150_2 tLocal3;
    void* pLocal4 = pLocal1(pArg1, &tLocal3, (void*)*(long long*)&tLocal2);
    return sub_000000014041E1D0(pLocal4, pArg2);
}
