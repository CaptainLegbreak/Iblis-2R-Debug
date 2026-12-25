// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_00000001404200A0(float);   // 0x00000001404200A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142EED200(void*);   // 0x0000000142EED200
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE9160
float sub_0000000142EE9160(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2)
        return sub_000000014294E2D0((void*)"%d", (int)sub_00000001404200A0(sub_0000000142EED200(pArg2)));
}
