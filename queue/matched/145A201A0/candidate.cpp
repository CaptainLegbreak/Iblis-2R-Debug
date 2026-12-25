// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A201A0;
struct Object_145A201A0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000145A201A0
void* field_100(Object_145A201A0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n100;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
