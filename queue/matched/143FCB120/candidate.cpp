// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FCB120;
struct Object_143FCB120_1;
struct Object_143FCB120_1
{
    char _unk0x00[0x58];
};
struct Object_143FCB120
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void sub_0000000143FB8D30(void*);   // 0x0000000143FB8D30
void sub_0000000143FD1EC0(void*, void*);   // 0x0000000143FD1EC0
void* sub_0000000143FD3580(void*);   // 0x0000000143FD3580
void* sub_0000000143FD3670(void*);   // 0x0000000143FD3670

// 0x0000000143FCB120
void sub_0000000143FCB120(Object_143FCB120* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_143FCB120_1* pLocal2 = (Object_143FCB120_1*)sub_0000000143FD3580(pLocal1);
    for (Object_143FCB120_1* pLocal3 = (Object_143FCB120_1*)sub_0000000143FD3670(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143FCB120_1* pLocal4 = pLocal2;
        if (Byte(sub_0000000143F20AA0(pLocal4)) != Byte(3))
            sub_0000000143FD1EC0(pArg2, pLocal4);
    }
    sub_0000000143FB8D30(pArg2);
}
