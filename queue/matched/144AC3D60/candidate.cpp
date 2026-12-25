// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC3D60;
struct Object_144AC3D60
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                     // 0x1C8
};

bool sub_0000000144AD2E20(void*);   // 0x0000000144AD2E20
void* sub_0000000144AD2F50(void*);   // 0x0000000144AD2F50
void* sub_0000000144B198D0(void*, void*);   // 0x0000000144B198D0

// 0x0000000144AC3D60
void* sub_0000000144AC3D60(Object_144AC3D60* pArg1, void* pArg2)
{
    if (sub_0000000144AD2E20(&pArg1->n1C8))
    {
        void* pLocal1 = sub_0000000144AD2F50(&pArg1->n1C8);
        return sub_0000000144B198D0(pLocal1, pArg2);
    }
    return nullptr;
}
