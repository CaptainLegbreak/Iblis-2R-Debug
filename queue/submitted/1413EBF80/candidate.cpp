// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413EBF80;
struct Object_1413EBF80_1;
struct Object_1413EBF80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1413EBF80
{
    char _unk0x00[0x10];
};

void sub_00000001411DE580(void*, void*, void*);   // 0x00000001411DE580
void* sub_00000001412394E0(void*, void*, void*);   // 0x00000001412394E0
void* sub_00000001413EC970(void*, void*, void*, void*);   // 0x00000001413EC970

// 0x00000001413EBF80
void* sub_00000001413EBF80(Object_1413EBF80** pArg1, Object_1413EBF80* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1413EBF80_1 tLocal2;
    sub_00000001413EC970(pArg1, &tLocal2, pArg2, pArg3);
    sub_00000001412394E0(tLocal2.p00, tLocal2.p08, pArg4);
    sub_00000001411DE580(tLocal2.p08, tLocal2.p10, pArg4);
    return &(*pArg1)[nLocal1];
}
