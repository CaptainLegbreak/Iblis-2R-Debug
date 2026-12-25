// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143305EA0;
struct Object_1433C8510;
struct Object_143305EA0
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_1433C8510
{
    void* _unk0x00[2];
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
void* sub_00000001433C8510(Object_1433C8510*, unsigned char);   // 0x00000001433C8510

// 0x0000000143305EA0
void* sub_0000000143305EA0(unsigned char nArg1, float* pArg2, float* pArg3)
{
    if (Byte(nArg1) < Byte(136) && sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nArg1), 256)))
    {
        unsigned int nLocal1 = 0;
        Object_143305EA0 tLocal2;
        Object_1433C8510 tLocal3;
        tLocal2 = *(Object_143305EA0*)sub_00000001433C8510(&tLocal3, nArg1);
        unsigned int nLocal4 = tLocal2.n0C;
        while (nLocal4 > 0)
        {
            --nLocal4;
            pArg3[(unsigned long long)nLocal1] = pArg2[(unsigned long long)nLocal4];
            ++nLocal1;
        }
        return pArg3;
    }
    return pArg2;
}
