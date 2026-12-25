// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E7CD0;
struct Object_1439E7CD0
{
    unsigned char n00;                      // 0x00
};

int sub_00000001439FB1E0(void*);   // 0x00000001439FB1E0

// 0x00000001439E7CD0
bool sub_00000001439E7CD0(Object_1439E7CD0* pArg1)
{
    return sub_00000001439FB1E0(&pArg1->n00) != 0;
}
