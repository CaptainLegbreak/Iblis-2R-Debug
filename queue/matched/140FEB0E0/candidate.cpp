// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FEB0E0;
struct Object_140FEB0E0
{
    char _unk0x00[0x28C];
    int n28C;                               // 0x28C
};

bool sub_0000000140FF39F0(void*);   // 0x0000000140FF39F0

// 0x0000000140FEB0E0
bool sub_0000000140FEB0E0(Object_140FEB0E0** pArg1)
{
    if ((*pArg1)->n28C == 1)
        return sub_0000000140FF39F0(*pArg1);
}
