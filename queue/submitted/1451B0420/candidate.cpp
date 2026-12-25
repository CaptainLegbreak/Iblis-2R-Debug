// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451B0420;
struct Object_1451B0420
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001451A8890(void*, void*, void*, unsigned char);   // 0x00000001451A8890

// 0x00000001451B0420
void* sub_00000001451B0420(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    Object_1451B0420 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140396240(&tLocal1);
    void* pLocal7 = sub_0000000140397710(&tLocal1);
    void* pLocal8 = sub_0000000140396240(&tLocal1);
    sub_00000001451A8890(pLocal8, pLocal7, pLocal6, nLocal5);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
