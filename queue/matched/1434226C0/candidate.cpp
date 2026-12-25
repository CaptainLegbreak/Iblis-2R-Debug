// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434226C0;
struct Object_1434226C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

int sub_00000001434544C0(void*, void*, void*, int, void*);   // 0x00000001434544C0

// 0x00000001434226C0
int sub_00000001434226C0(Object_1434226C0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    return sub_00000001434544C0(pArg1->p28, pArg2, pArg3, nArg4, pArg5);
}
