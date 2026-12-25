// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD7730;
struct Object_143DD7730
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

int sub_0000000143DD0D30(void*);   // 0x0000000143DD0D30
void sub_0000000143DD77D0(int, void*);   // 0x0000000143DD77D0

// 0x0000000143DD7730
void sub_0000000143DD7730(Object_143DD7730* pArg1)
{
    int nLocal1 = sub_0000000143DD0D30(pArg1->p20);
    if (nLocal1 != 0)
        sub_0000000143DD77D0(nLocal1, (void*)"Unregister");
}
