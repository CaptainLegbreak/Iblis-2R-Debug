// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406DBD60(void*);   // 0x00000001406DBD60
void sub_000000014125C0A0(void*, void*, void*);   // 0x000000014125C0A0
// iblis: differs its verified types are not declared in this unit
void sub_0000000141268350(void*, void*);   // 0x0000000141268350

// 0x000000014138FB00
void sub_000000014138FB00(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001406DBD60(&pArg3);
    void* pLocal3 = (void*)sub_0000000141268350;
    sub_000000014125C0A0(&pLocal3, pLocal1, pLocal2);
}
