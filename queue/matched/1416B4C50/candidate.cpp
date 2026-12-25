// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B4C50;
struct Object_1416B4C50_1;
struct Object_1416B4C50_2;
struct Object_1416B4C50_2
{
    char _unk0x00[0x28];
};
struct Object_1416B4C50_1
{
    void* _unk0x00[2];
};
struct Object_1416B4C50
{
    char _unk0x00[0x1080];
    Object_1416B4C50_2 at1080[1];           // 0x1080
    char _unk0x10A8[0x26EC];
    int n3794;                              // 0x3794
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530

// 0x00000001416B4C50
int sub_00000001416B4C50(Object_1416B4C50* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n3794; ++nLocal1)
    {
        Object_1416B4C50_1 tLocal2;
        Object_1416B4C50_1* pLocal3;
        if (sub_00000001403C6530(&pArg1->at1080[nLocal1], (pLocal3 = &tLocal2, Handle_141293D00(pLocal3, pArg2))))
            return nLocal1;
    }
    return -1;
}
