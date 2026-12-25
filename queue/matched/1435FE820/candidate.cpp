// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FE820;
struct Object_1435FE820
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
bool sub_0000000143600530(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143600530

// 0x00000001435FE820
int sub_00000001435FE820(Object_1435FE820* pArg1, void* pArg2)
{
    if (!sub_00000001435FE5B0(pArg1))
        return 6;
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    void* pLocal5 = nullptr;
    if (!sub_0000000143600530(pArg1, pArg2, &nLocal1, &pLocal2, &pLocal3, &pLocal4, &pLocal5))
        return 10;
    void* pLocal6;
    sub_0000000140A26B90(&pLocal6, &pArg1->nB8);
    void* pLocal7 = &pArg1->nC0;
    bool bLocal8 = sub_00000001435F8900(pLocal7, &pLocal2);
    int nLocal9 = bLocal8 ? 0 : 3;
    sub_0000000140A26BD0(&pLocal6);
    return nLocal9;
}
