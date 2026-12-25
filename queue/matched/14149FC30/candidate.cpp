// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14149FC30;
struct Object_14149FC30
{
    short an00[1];                          // 0x00
    char _unk0x02[0x136];
    unsigned char n138;                     // 0x138
};

void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_0000000141819BF0(unsigned short, void*, void*);   // 0x0000000141819BF0

// 0x000000014149FC30
bool sub_000000014149FC30(Object_14149FC30* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_00000001414C0020(&pLocal1, &pArg1->n138);
    bool bLocal2 = sub_0000000141819BF0(pArg1->an00[(unsigned long long)(unsigned int)nArg4], pArg2, pArg3);
    sub_00000001414C3940(&pLocal1);
    return bLocal2;
}
