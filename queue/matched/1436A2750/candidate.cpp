// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A2750;
struct Object_1436A2750_1;
struct Object_1436A2750_1
{
    char _unk0x00[0x18];
    Object_1436A2750* p18;                  // 0x18
};
struct Object_1436A2750
{
    char _unk0x00[0x3A2];
    unsigned char an3A2[1];                 // 0x3A2
};

int sub_0000000143685EB0(void*, void*, int, void*);   // 0x0000000143685EB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0

// 0x00000001436A2750
int sub_00000001436A2750(Object_1436A2750_1* pArg1, int nArg2)
{
    Object_1436A2750* pLocal1 = pArg1->p18;
    int nLocal2 = 0;
    do
    {
    } while (0);
    if (!pLocal1->an3A2[nArg2])
    {
        nLocal2 = sub_0000000143685EB0(pArg1, pLocal1, nArg2, &pLocal1->an3A2[nArg2]);
        if (nLocal2 != 0)
            sub_0000000143697AF0(pLocal1, 1);
    }
    return nLocal2;
}
