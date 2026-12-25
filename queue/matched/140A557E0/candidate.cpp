// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A557E0;
struct Object_140A557E0
{
    char _unk0x00[0x1BD];
    unsigned char n1BD;                     // 0x1BD
};

bool sub_0000000140A44E00(void*);   // 0x0000000140A44E00
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100

// 0x0000000140A557E0
void sub_0000000140A557E0(void* pArg1, void* pArg2, Object_140A557E0* pArg3)
{
    if (pArg3->n1BD)
    {
        sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7964u)", 0);
        sub_0000000140A55100(pArg2, sub_0000000140A44E00(pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(7966u)", 0);
        return;
    }
    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7971u)", 0);
}
