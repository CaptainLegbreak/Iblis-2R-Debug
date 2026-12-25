// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D60;
struct Object_1406A3D60
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};

void* sub_000000014069E520(void*);   // 0x000000014069E520

// 0x00000001406A3D60
void* sub_00000001406A3D60(Object_1406A3D60* pArg1)
{
    return sub_000000014069E520(&pArg1->n818);
}
