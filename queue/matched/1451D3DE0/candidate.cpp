// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451D3DE0;
struct Object_1451D3DE0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x3F];
    unsigned char n228;                     // 0x228
};

void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
bool sub_00000001451D3310(void*);   // 0x00000001451D3310
void* sub_00000001451D3370(void*);   // 0x00000001451D3370
int sub_00000001451D5DF0(void*, void*, void*);   // 0x00000001451D5DF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001451D3DE0
int sub_00000001451D3DE0(Object_1451D3DE0** pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001451D3310(&(*pArg1)->n1E8))
        return -1;
    void* pLocal1 = sub_00000001451D3370(&(*pArg1)->n1E8);
    int nLocal2 = sub_00000001451D5DF0(pLocal1, pArg2, pArg3);
    if (nLocal2 > 0)
        sub_00000001450DFCE0(&(*pArg1)->n228);
    return nLocal2;
}
