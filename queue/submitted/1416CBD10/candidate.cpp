// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1416CBD10;
struct Object_1416CBD10_1;
struct Object_1416CBD10_2;
struct Object_1416CBD10_3;
struct Object_1416CBD10_4;
struct Object_1416CBD10_4
{
    void* _unk0x00[2];
};
struct Object_1416CBD10_3
{
    void* _unk0x00[2];
};
struct Object_1416CBD10_2
{
    void* _unk0x00[2];
};
struct Object_1416CBD10_1
{
    void* _unk0x00[2];
};
struct Object_1416CBD10
{
    void* _unk0x00[2];
};

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001416CBD10
void* sub_00000001416CBD10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    sub_00000001403C2910(pArg2, pArg3);
    sub_000000014033D8E0(pArg2, (void*)": ");
    Object_1416CBD10 tLocal1;
    Object_1416CBD10_1 tLocal2;
    Object_1416CBD10_2 tLocal3;
    Object_1416CBD10* pLocal4;
    Object_1416CBD10_1* pLocal5;
    Object_1416CBD10_2* pLocal6;
    switch (Byte(nArg4))
    {
    case Byte(1):
        pLocal6 = &tLocal3;
        sub_000000014033D8E0(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"Classic")));
        break;
    case Byte(2):
        pLocal5 = &tLocal2;
        sub_000000014033D8E0(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"Expansion")));
        break;
    case Byte(3):
        pLocal4 = &tLocal1;
        sub_000000014033D8E0(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"Modern")));
        break;
    default:
        sub_000000014033D8E0(pArg2, (void*)"[unknown]");
    }
    sub_000000014033D8E0(pArg2, (void*)" ");
    Object_1416CBD10_3 tLocal7;
    Object_1416CBD10_3* pLocal8 = &tLocal7;
    sub_000000014033D8E0(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal8, nArg5 ? (void*)"LobbyLadder" : (void*)"Nonladder")));
    sub_000000014033D8E0(pArg2, (void*)" ");
    Object_1416CBD10_4 tLocal9;
    Object_1416CBD10_4* pLocal10 = &tLocal9;
    return sub_000000014033D8E0(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal10, nArg6 ? (void*)"strHardcore" : (void*)"Softcore")));
}
