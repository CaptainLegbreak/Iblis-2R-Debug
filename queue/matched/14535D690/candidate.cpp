// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535D690;
struct Object_14535D690
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
};

extern char g_0000000149405DB8[];   // 0x0000000149405DB8
void* sub_0000000145355B90(void*);   // 0x0000000145355B90
void* sub_0000000145355D50(void*, void*);   // 0x0000000145355D50
void sub_0000000145355FE0(void*);   // 0x0000000145355FE0
void* sub_00000001453601F0(void*);   // 0x00000001453601F0
void* sub_00000001453602D0(void*);   // 0x00000001453602D0
void* sub_0000000145360370(void*);   // 0x0000000145360370

// 0x000000014535D690
void* sub_000000014535D690(Object_14535D690* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145360370(pArg1);
    pArg1->p00 = g_0000000149405DB8;
    sub_0000000145355D50(&pArg1->n08, sub_0000000145355B90(pArg2));
    pArg1->p10 = pArg3;
    sub_00000001453602D0(&pArg1->n18);
    sub_00000001453601F0(&pArg1->n68);
    sub_00000001453601F0(&pArg1->n90);
    sub_0000000145355FE0(pArg2);
    return pArg1;
}
