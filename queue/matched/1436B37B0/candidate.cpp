// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B37B0;
struct Object_1436B37B0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

int sub_0000000143685EB0(void*, void*, int, void*);   // 0x0000000143685EB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0

// 0x00000001436B37B0
int sub_00000001436B37B0(Object_1436B37B0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p18;
    do
    {
    } while (0);
    int nLocal2 = sub_0000000143685EB0(pArg1, pLocal1, 0, pArg2);
    if (nLocal2 != 0)
        sub_0000000143697AF0(pLocal1, 1);
    return nLocal2;
}
