// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1434AA2C0)(void*, void*, int, void*);
struct Object_1434AA2C0;
struct Object_1434AA2C0
{
    char _unk0x00[0x280];
};

int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
char sub_00000001434A83C0(int);   // 0x00000001434A83C0
int sub_00000001434AA0B0(void*, void*, void*, void*, void*, void*, void*, int, void*);   // 0x00000001434AA0B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434AA2C0
int sub_00000001434AA2C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, Fn_1434AA2C0 pArg5, void* pArg6, int* pArg7)
{
    void* pLocal1 = nullptr;
    if (!pArg7 || sub_00000001434A83C0(*pArg7))
        return 0;
    if (nArg4 < 0 || nArg4 > 0 && !pArg3)
    {
        *pArg7 = 1;
        return 0;
    }
    int nLocal2 = 0;
    Object_1434AA2C0 tLocal3;
    int nLocal4 = pArg5(pArg1, &tLocal3, 628, &nLocal2);
    if (sub_00000001434A83C0(nLocal2) || nLocal2 == -124)
    {
        *pArg7 = 1;
        return 0;
    }
    if (nLocal4 == 0)
        return sub_00000001434064F0(pArg3, nArg4, 0, pArg7);
    pLocal1 = (void*)pArg6 == (void*)"Countries" ? (void*)"icudt58l-region" : (void*)"icudt58l-lang";
    return sub_00000001434AA0B0(pLocal1, pArg2, pArg6, nullptr, &tLocal3, &tLocal3, pArg3, nArg4, pArg7);
}
