// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451A4DF0;
struct Object_1451A4DF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014B89BDD0[];   // 0x000000014B89BDD0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001419733D0(void*);   // 0x00000001419733D0
void* sub_0000000141973490(void*);   // 0x0000000141973490
void sub_00000001451B0360(void*, void*, void*);   // 0x00000001451B0360

// 0x00000001451A4DF0
void* sub_00000001451A4DF0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    void* pLocal2 = g_000000014B89BDD0;
    Object_1451A4DF0* pLocal3 = (Object_1451A4DF0*)sub_00000001419733D0(pLocal2);
    for (Object_1451A4DF0* pLocal4 = (Object_1451A4DF0*)sub_0000000141973490(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1451A4DF0* pLocal5 = pLocal3;
        sub_00000001451B0360(&tLocal1, &pLocal5->n00, &pLocal5->n28);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
