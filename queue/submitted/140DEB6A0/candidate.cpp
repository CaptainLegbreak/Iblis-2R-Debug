// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140DEB6A0)(void*, int, void*, void*, void*, int, int, int, void*);
struct Object_140DEB6A0;
struct Object_140DEB6A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

unsigned char sub_0000000140BF5440(int, void*);   // 0x0000000140BF5440
int sub_0000000140DE6840(void*, int, int, int, void*, void*, void*, int);   // 0x0000000140DE6840

// 0x0000000140DEB6A0
void sub_0000000140DEB6A0(Object_140DEB6A0* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9, void* pArg10, Fn_140DEB6A0 pArg11)
{
    if (sub_0000000140BF5440(16, pArg11))
    {
        sub_0000000140DE6840(pArg2, pArg1->n00, pArg1->n04, nArg3, pArg4, pArg5, pArg6, nArg7);
        return;
    }
    pArg11(pArg2, nArg3, pArg4, pArg5, pArg6, nArg7, nArg8, nArg9, pArg10);
}
