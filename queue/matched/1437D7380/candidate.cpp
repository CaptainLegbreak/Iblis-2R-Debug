// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D7380;
struct Object_1437D7380
{
    void* _unk0x00[176];
};

void sub_00000001437D8C40(void*, void*, int);   // 0x00000001437D8C40
void sub_00000001437DA350(int, void*, int, void*, void*, void*);   // 0x00000001437DA350

// 0x00000001437D7380
void sub_00000001437D7380(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1437D7380 tLocal1;
    sub_00000001437D8C40(&tLocal1, nullptr, 1);
    sub_00000001437DA350(0x85100086, pArg1, nArg2, pArg3, pArg4, &tLocal1);
}
