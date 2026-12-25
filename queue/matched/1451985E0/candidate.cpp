// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451985E0;
struct Object_1451985E0_1;
struct Object_1451985E0_2;
struct Object_1451985E0_3;
struct Object_1451985E0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1451985E0_2
{
    void* _unk0x00[3];
};
struct Object_1451985E0_1
{
    void* _unk0x00[3];
};
struct Object_1451985E0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020
void* sub_000000014503DD90(void*);   // 0x000000014503DD90
bool sub_00000001450D73F0(void*, void*);   // 0x00000001450D73F0

// 0x00000001451985E0
void* sub_00000001451985E0(Object_1451985E0* pArg1, void* pArg2, Buffer* pArg3, void* pArg4)
{
    sub_000000014503DD90(pArg3);
    void* pLocal1 = &pArg1->nD0;
    Object_1451985E0_1 tLocal2;
    sub_0000000144A52020(pLocal1, &tLocal2, pArg3);
    void* pLocal3 = &pArg1->nD0;
    Object_1451985E0_2 tLocal4;
    if (sub_00000001450D73F0(&tLocal2, sub_000000014047E290(pLocal3, &tLocal4)))
    {
        D2Value1414FAA90Strc(pArg2, pArg4);
        FreeBuffer(*pArg3);
        return pArg2;
    }
    D2Value1414FAA90Strc(pArg2, &((Object_1451985E0_3*)sub_0000000144A51FF0(&tLocal2))->n28);
    FreeBuffer(*pArg3);
    return pArg2;
}
