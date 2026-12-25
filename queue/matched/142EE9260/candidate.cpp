// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_00000001404200A0(float);   // 0x00000001404200A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142ED5D60(void*);   // 0x0000000142ED5D60
float sub_0000000142EED3E0(void*);   // 0x0000000142EED3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE9260
float sub_0000000142EE9260(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014294E2D0((void*)"%d", (int)sub_00000001404200A0(sub_0000000142EED3E0(pArg2)));
    if (sub_0000000142999650(0))
    {
        float fLocal1 = sub_0000000142EED3E0(pArg2);
        return sub_0000000142997730((void*)"Average triangles per instance: %d", (int)sub_00000001404200A0(fLocal1 / (float)sub_0000000142ED5D60(pArg2)));
    }
}
