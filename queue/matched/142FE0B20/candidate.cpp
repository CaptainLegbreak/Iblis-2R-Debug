// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE0B20;
struct Object_142FE0B20
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_00000001412D3C30(void*, void*);   // 0x00000001412D3C30
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
void* sub_0000000141ACBE80(void*, void*, void*);   // 0x0000000141ACBE80
void* sub_0000000142FE3150(void*);   // 0x0000000142FE3150

// 0x0000000142FE0B20
void* sub_0000000142FE0B20(Object_142FE0B20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nD8;
    if (sub_00000001412D3C30(pLocal1, nullptr))
    {
        void* pLocal2 = sub_0000000141A73540(&pArg1->nD8);
        sub_0000000141ACBE80(pLocal2, pArg2, pArg3);
        return pArg2;
    }
    else
    {
        sub_0000000142FE3150(pArg2);
        return pArg2;
    }
}
