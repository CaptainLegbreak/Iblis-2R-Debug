// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439258E0;
struct Object_1439258E0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001439258E0
void sub_00000001439258E0(Object_1439258E0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001437D56A0((void*)(long long)nArg2);
    void* pLocal2 = pLocal1;
    void* pLocal3 = pArg1->p08;
    sub_00000001437D56D0(pLocal3);
    pArg1->n00 = nArg2;
    pArg1->p08 = pLocal2;
}
