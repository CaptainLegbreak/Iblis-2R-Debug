// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A5C40;
struct Object_1409A5C40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0

// 0x00000001409A5C40
unsigned char sub_00000001409A5C40(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = sub_00000001409246E0(nArg1);
    for (int nLocal2 = (int)(long long)DataTablesGetNumActs(nArg1) - 1; nLocal2 >= 0; --nLocal2)
    {
        if (nArg2 >= ((Object_1409A5C40*)sub_0000000140910040(pLocal1, (void*)(long long)nLocal2))->n04)
            return (unsigned char)nLocal2;
    }
    return 0;
}
