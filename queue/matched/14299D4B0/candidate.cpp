// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299D4B0;
struct Object_14299D4B0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
void sub_00000001429964D0(float);   // 0x00000001429964D0
void sub_000000014299D680(void*);   // 0x000000014299D680
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014299D4B0
bool sub_000000014299D4B0(Object_14299D4B0* pArg1, void* pArg2, float fArg3)
{
    if (fArg3 != 0.0f)
        sub_00000001429964D0(fArg3);
    bool bLocal1 = sub_00000001429538D0(pArg2, &pArg1->n00, (void*)256, 0, nullptr, nullptr);
    if (bLocal1)
        sub_000000014299D680(pArg1);
    return bLocal1;
}
