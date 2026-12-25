// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7990;
struct Object_1457F7990
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014068DBC0(void*);   // 0x000000014068DBC0
bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
void* sub_0000000143D42BD0(void*);   // 0x0000000143D42BD0

// 0x00000001457F7990
void* sub_00000001457F7990(Object_1457F7990* pArg1, void** pArg2)
{
    void* pLocal1 = sub_00000001403622E0(sub_0000000140A1C200(&pArg1->nB8) ? *(void**)sub_0000000143D42BD0(&pArg1->nB8) : nullptr);
    *pArg2 = sub_000000014068DBC0(pLocal1);
    return pArg2;
}
