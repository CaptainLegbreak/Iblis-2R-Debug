// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D7F90;
struct Object_1433D7F90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
// iblis: differs its result is read at the size this caller uses
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D7F90
bool sub_00000001433D7F90(Object_1433D7F90* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    int nLocal2 = Length(pArg1->p08) + nArg2;
    return sub_00000001433DBF20(pLocal1, nLocal2, -1, 1, nullptr, 0);
}
