// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F4E50;
struct Object_1435F4E50
{
    void* p00;                              // 0x00
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void sub_00000001435FA6E0(void*);   // 0x00000001435FA6E0
void sub_00000001435FA6F0(void*);   // 0x00000001435FA6F0
void sub_00000001435FA700(void*);   // 0x00000001435FA700

// 0x00000001435F4E50
int sub_00000001435F4E50(void* pArg1, void* pArg2, void** pArg3, void* pArg4, void* pArg5)
{
    Object_1435F4E50 tLocal1 = {};
    *pArg3 = tLocal1.p00;
    if (0)
        sub_00000001435FA700(&pArg1);
    if (0)
        sub_00000001435FA6F0(&pArg2);
    if (0)
        sub_00000001435FA6E0(&pArg4);
    if (0)
        sub_00000001403D13F0(&pArg5);
    return 5;
}
