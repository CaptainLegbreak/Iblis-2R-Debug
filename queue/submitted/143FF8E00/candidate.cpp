// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FF8E00;
struct Object_143FF8E00
{
    char _unk0x00[0xC0];
    float fC0;                          // 0xC0
    char _unk0xC4[0x134];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x87];
    void* p280;                         // 0x280
};

int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0C20(void*, int);   // 0x00000001415B0C20

// 0x0000000143FF8E00
void sub_0000000143FF8E00(Object_143FF8E00* pArg1, float fArg2, void* pArg3)
{
    pArg1->fC0 = fArg2;
    pArg1->p280 = pArg3;
    void* pLocal1 = &pArg1->n1F8;
    sub_00000001415B0C20(pLocal1, sub_00000001408DC000(pArg1) - (int)pArg1->fC0);
}
