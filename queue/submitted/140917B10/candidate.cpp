// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140922940_1;

void* sub_000000014091D4E0(void*, void*, int);   // 0x000000014091D4E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014091DC50(void*, void*);   // 0x000000014091DC50
void* sub_00000001409226A0(void*);   // 0x00000001409226A0
void* sub_0000000140922940(Object_140922940_1*);   // 0x0000000140922940

// 0x0000000140917B10
void* sub_0000000140917B10(Object_140922940_1* pArg1, int nArg2)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_000000014091DC50(&nLocal1, &nArg2);
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140922940(pArg1);
    void* pLocal5 = sub_00000001409226A0(pArg1);
    void* pLocal6 = sub_000000014091D4E0(pLocal5, pLocal4, nLocal3);
    return pLocal6 == sub_0000000140922940(pArg1) ? nullptr : pLocal6;
}
