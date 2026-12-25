// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C9970;
struct Object_1414C9970_1;
struct Object_1415453E0;
struct Object_1414C9970_1
{
    void* _unk0x00[2];
};
struct Object_1414C9970
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void sub_00000001412C7AD0(void*);   // 0x00000001412C7AD0
void* sub_00000001412CFFA0(void*, void*);   // 0x00000001412CFFA0
void* sub_00000001413844A0(void*);   // 0x00000001413844A0
void* sub_00000001414C0FB0(void*, void*);   // 0x00000001414C0FB0
bool sub_00000001414C60D0(void*);   // 0x00000001414C60D0
bool sub_00000001415453E0(Object_1415453E0*, void*);   // 0x00000001415453E0

// 0x00000001414C9970
void sub_00000001414C9970(void*** pArg1, Object_1414C9970* pArg2)
{
    Object_1415453E0* pLocal1;
    void* pLocal2;
    if (sub_00000001414C60D0(&pArg2->nB8) && !(pLocal1 = (Object_1415453E0*)sub_00000001413844A0(&pArg2->nB8), (pLocal2 = **pArg1, sub_00000001415453E0(pLocal1, pLocal2))))
    {
        Object_1414C9970_1 tLocal3;
        sub_00000001414C0FB0(&tLocal3, nullptr);
        sub_00000001412CFFA0(&pArg2->nB8, &tLocal3);
        sub_00000001412C7AD0(&tLocal3);
    }
}
