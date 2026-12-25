// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430ADD50;
struct Object_1430ADD50_1;
struct Object_1430ADD50_1
{
    char _unk0x00[0x18];
    Object_1430ADD50* p18;                  // 0x18
};
struct Object_1430ADD50
{
    char _unk0x00[0x5820];
    unsigned char n5820;                    // 0x5820
};

int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
int sub_00000001430B2D40(void*);   // 0x00000001430B2D40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430ADD50
bool sub_00000001430ADD50(Object_1430ADD50_1* pArg1)
{
    int nLocal1 = sub_0000000142B359B0(&pArg1->p18->n5820, 2);
    return (nLocal1 & sub_00000001430B2D40(pArg1)) != 0;
}
