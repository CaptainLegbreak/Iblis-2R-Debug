// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF2F0;
struct Object_1434EF2F0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
void* sub_000000014350A350(void*, void*);   // 0x000000014350A350
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434EF2F0
int sub_00000001434EF2F0(void* pArg1, void* pArg2)
{
    Object_1434EF2F0* pLocal1;
    void* pLocal2;
    int nLocal3 = sub_00000001434F5640(nullptr, pArg1, 0, &pLocal2, nullptr, &pLocal1, nullptr, 0);
    int nLocal4 = 1;
    if (nLocal3 == 0 || nLocal3 == 3)
        nLocal4 = 0;
    else
        sub_000000014350A350(&pLocal1->n24, pArg2);
    if (pLocal2)
        sub_00000001434F19F0(pLocal2);
    return nLocal4;
}
