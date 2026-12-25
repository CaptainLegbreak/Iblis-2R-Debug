// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F82E00;
struct Object_140FAC1D0;
struct Object_140FAC1D0_1;
struct Object_140FAC1D0_2;
struct Object_140FAC1D0_2
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};
struct Object_140FAC1D0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140FAC1D0
{
    char _unk0x00[0x2A];
    unsigned char n2A;                      // 0x2A
};

bool sub_0000000140F82E00(Object_140F82E00*);   // 0x0000000140F82E00
bool sub_0000000140FAE1D0(void*, void*);   // 0x0000000140FAE1D0
void* sub_0000000140FB1630(void*);   // 0x0000000140FB1630
void* sub_0000000140FB16C0(void*);   // 0x0000000140FB16C0
void* sub_0000000140FB2FB0(void*);   // 0x0000000140FB2FB0
bool sub_0000000140FB2FF0(void*);   // 0x0000000140FB2FF0

// 0x0000000140FAC1D0
int sub_0000000140FAC1D0(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_0000000140FB2FF0(pArg1))
    {
        nLocal1 = 3;
        if (sub_0000000140FAE1D0(sub_0000000140FB16C0(pArg1), nullptr))
            nLocal1 = 2;
        else if (Byte(sub_0000000140F82E00((Object_140F82E00*)(&((Object_140FAC1D0*)sub_0000000140FB2FB0(sub_0000000140FB1630(pArg1)))->n2A))) == Byte(1))
            nLocal1 = ((Object_140FAC1D0_1*)sub_0000000140FB2FB0(sub_0000000140FB1630(pArg1)))->n40 ? 1 : 2;
        else if (Byte(sub_0000000140F82E00((Object_140F82E00*)(&((Object_140FAC1D0_2*)sub_0000000140FB2FB0(sub_0000000140FB1630(pArg1)))->n2A))) == Byte(2))
            nLocal1 = 2;
    }
    return nLocal1;
}
