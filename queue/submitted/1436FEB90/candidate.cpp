// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FEB90;
struct Object_1436FEB90_1;
struct Object_1436FEB90
{
    char _unk0x00[0x8];
};
struct Object_1436FEB90_1
{
    char _unk0x00[0x10];
    Object_1436FEB90 t10;                   // 0x10
};

namespace OsImage { void* Size(Object_1436FEB90_1* pArg1, Object_1436FEB90* pArg2); }

// 0x00000001436FEB90
void* OsImage::Size(Object_1436FEB90_1* pArg1, Object_1436FEB90* pArg2)
{
    *pArg2 = pArg1->t10;
    return pArg2;
}
