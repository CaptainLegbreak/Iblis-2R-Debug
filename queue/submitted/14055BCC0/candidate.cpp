// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405575A0;

void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140485580(void*);   // 0x0000000140485580
void* sub_00000001405575A0(Object_1405575A0*, void*, void*, void*, void*);   // 0x00000001405575A0
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0

// 0x000000014055BCC0
void* sub_000000014055BCC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014055BBD0(pArg5);
    void* pLocal2 = sub_0000000140485580(pArg4);
    void* pLocal3 = sub_0000000140352CE0(pArg3);
    void* pLocal4 = sub_0000000140485570(pArg2);
    sub_00000001405575A0((Object_1405575A0*)pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
