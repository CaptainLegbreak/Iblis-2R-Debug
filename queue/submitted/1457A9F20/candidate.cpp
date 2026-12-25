// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A9F20;
struct Object_1457A9F20
{
    char _unk0x00[0x10];
};

void* sub_00000001457A9E50(void*);   // 0x00000001457A9E50
void* sub_00000001457AA3E0(void*, void*);   // 0x00000001457AA3E0
bool sub_00000001457F7310(void*, void*, void*);   // 0x00000001457F7310

// 0x00000001457A9F20
void* sub_00000001457A9F20(Object_1457A9F20* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = (nArg2 - 1) / 2;
    while (nArg2 > nArg3 && sub_00000001457F7310(&pArg5, &pArg1[nLocal1], pArg4))
    {
        sub_00000001457AA3E0(&pArg1[nArg2], sub_00000001457A9E50(&pArg1[nLocal1]));
        nArg2 = nLocal1;
        nLocal1 = (nArg2 - 1) / 2;
    }
    return sub_00000001457AA3E0(&pArg1[nArg2], sub_00000001457A9E50(pArg4));
}
