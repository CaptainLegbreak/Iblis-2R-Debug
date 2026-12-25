// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C3160;

int sub_00000001442C1E90(void*);   // 0x00000001442C1E90
int sub_00000001442C3160(Object_1442C3160*);   // 0x00000001442C3160

// 0x00000001442C3630
int sub_00000001442C3630(void* pArg1, void* pArg2)
{
    if (sub_00000001442C3160((Object_1442C3160*)pArg1))
        return sub_00000001442C1E90(pArg2) ? sub_00000001442C1E90(pArg2) ? 2 : 1 : 0;
    else
        return 0;
}
