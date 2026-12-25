// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140BDA620;
struct Object_140BDA620_1;
struct Object_140BDA620_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BDA620
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
int sub_0000000140BDA3D0(int, int);   // 0x0000000140BDA3D0
int sub_0000000140BDA400(unsigned short, int);   // 0x0000000140BDA400

// 0x0000000140BDA620
int sub_0000000140BDA620(Object_140BDA620_1* pArg1, unsigned short nArg2, int nArg3)
{
    int nLocal1 = 1;
    do
    {
        int nLocal2 = sub_0000000140BDA400(nArg2, nLocal1 + 1);
        unsigned int nLocal3 = sub_0000000140BDA3D0(nLocal1 + 1, nLocal2);
        if (nLocal3 > nArg3 || nLocal1 >= 98)
        {
            int nLocal4 = nArg2;
            Object_140BDA620* pLocal5 = (Object_140BDA620*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, nLocal4, nLocal1);
            if (!pLocal5)
                return nArg3;
            unsigned int nLocal6 = sub_0000000140B007E0(nLocal1, pLocal5->n20);
            if (nLocal6 > nArg3)
                return nLocal6;
            return nArg3;
        }
        ++nLocal1;
    } while (0 != 1);
}
