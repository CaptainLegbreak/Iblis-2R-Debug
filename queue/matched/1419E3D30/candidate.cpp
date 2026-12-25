// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

int SStrCmpI(void*, void*);   // 0x0000000140335800
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10

// 0x00000001419E3D30
bool sub_00000001419E3D30(void* pArg1)
{
    if (sub_00000001419E3D10((D2DynamicPathStrc*)pArg1) || !SStrCmpI(sub_000000014033DC20(&((D2DynamicPathStrc*)pArg1)->n88), (void*)"t") || !SStrCmpI(sub_000000014033DC20(&((D2DynamicPathStrc*)pArg1)->n88), (void*)"true"))
        return true;
    return false;
}
