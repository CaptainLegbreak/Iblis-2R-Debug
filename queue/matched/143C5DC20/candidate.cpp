// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct sub_0000000143CA1600_Record;
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FE28];
    unsigned char tMember50FE28;            // 0x50FE28
};

bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
int sub_0000000143C600B0(unsigned short, unsigned int, unsigned char);   // 0x0000000143C600B0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CE15A0(void*, unsigned char, int);   // 0x0000000143CE15A0
bool sub_0000000143CE1600(void*, unsigned char, int);   // 0x0000000143CE1600

// 0x0000000143C5DC20
unsigned char sub_0000000143C5DC20(unsigned short nArg1, unsigned char nArg2)
{
    if (Byte(nArg2) == Byte(1))
        return 0;
    int nLocal1 = sub_0000000143C600B0(nArg1, 2, nArg2);
    bool bLocal2 = sub_0000000140ADECA0(nArg1);
    if (bLocal2)
    {
        void* pLocal3 = &sub_0000000143CA1600()->tMember50FE28;
        return sub_0000000143CE15A0(pLocal3, nArg2, nLocal1);
    }
    else
    {
        void* pLocal4 = &sub_0000000143CA1600()->tMember50FE28;
        return sub_0000000143CE1600(pLocal4, nArg2, nLocal1);
    }
}
