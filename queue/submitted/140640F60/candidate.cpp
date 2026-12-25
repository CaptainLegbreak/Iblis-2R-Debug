// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140640F60;
struct Object_140640F60_1;
struct Object_140640F60_1
{
    void* _unk0x00[5];
};
struct Object_140640F60
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001406445D0(void*, void*, void*);   // 0x00000001406445D0

// 0x0000000140640F60
void* sub_0000000140640F60(Object_140640F60* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = &pArg1->n38;
        Object_140640F60_1 tLocal2;
        return sub_00000001406445D0(pLocal1, &tLocal2, &nArg2);
    }
}
