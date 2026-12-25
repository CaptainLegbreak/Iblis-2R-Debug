// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAB030;
struct Object_143DAB030
{
    char _unk0x00[0x50CD30];
    unsigned char n50CD30;                  // 0x50CD30
};

void* sub_0000000143DB88E0(void*, void*);   // 0x0000000143DB88E0

// 0x0000000143DAB030
void* sub_0000000143DAB030(Object_143DAB030* pArg1, void* pArg2)
{
    return sub_0000000143DB88E0(&pArg1->n50CD30, pArg2);
}
