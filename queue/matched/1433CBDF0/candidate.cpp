// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433CBDF0;
struct Object_1433CBDF0
{
    char _unk0x00[0x110];
    void* p110;                             // 0x110
};

void* sub_0000000143285020(void*, void*);   // 0x0000000143285020
bool sub_00000001433D7910(void*);   // 0x00000001433D7910

// 0x00000001433CBDF0
bool sub_00000001433CBDF0(Object_1433CBDF0* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 1;
    switch (Byte(nArg2))
    {
    case Byte(1):
        nLocal1 &= !sub_00000001433D7910(sub_0000000143285020(pArg1->p110, (void*)1)) ? 1 : 0;
        break;
    case Byte(0):
        nLocal1 &= !sub_00000001433D7910(sub_0000000143285020(pArg1->p110, (void*)2)) ? 1 : 0;
        break;
    default:
        nLocal1 = 0;
    }
    return *(bool*)&nLocal1;
}
