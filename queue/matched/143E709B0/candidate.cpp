// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E709B0;
struct Object_143E709B0
{
    char _unk0x00[0x3D10];
    unsigned char n3D10;                    // 0x3D10
};

void* sub_0000000143E4BE80(void*, void*);   // 0x0000000143E4BE80

// 0x0000000143E709B0
void* sub_0000000143E709B0(Object_143E709B0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n3D10;
    return *(void**)sub_0000000143E4BE80(pLocal1, pArg2);
}
