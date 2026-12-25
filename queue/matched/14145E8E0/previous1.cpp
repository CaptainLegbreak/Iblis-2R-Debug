// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct UNIT;
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x000000014145E8E0
void* sub_000000014145E8E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    sub_00000001404109E0(&tLocal1, (void*)"%s (%d)", sub_0000000140403860(nLocal2, nArg3), nArg3);
    if (nArg3 == nArg4)
        sub_00000001403FEA90(&tLocal1, (void*)" (current)");
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
