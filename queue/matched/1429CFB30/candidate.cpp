// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429CFB30;
struct Object_1429CFB30
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
};

void sub_00000001429CC9D0(void*, void*);   // 0x00000001429CC9D0
void sub_00000001429CCA30(void*);   // 0x00000001429CCA30
void sub_00000001429D09E0(void*, int, int);   // 0x00000001429D09E0
void sub_00000001429D0E70(void*, void*, void*, void*, void*, int);   // 0x00000001429D0E70

// 0x00000001429CFB30
void sub_00000001429CFB30(Object_1429CFB30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7)
{
    if (!(nArg7 & 0xFF000000))
        return;
    unsigned char nLocal1 = pArg2 != pArg1->pA0 ? true : false;
    if (nLocal1)
        sub_00000001429CC9D0(pArg1, pArg2);
    sub_00000001429D09E0(pArg1, 6, 4);
    sub_00000001429D0E70(pArg1, pArg3, pArg4, pArg5, pArg6, nArg7);
    if (nLocal1)
        sub_00000001429CCA30(pArg1);
}
