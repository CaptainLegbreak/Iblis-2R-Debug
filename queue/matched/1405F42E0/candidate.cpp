// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AEF0E0;
struct UNIT;

extern int g_0000000149E81320[];   // 0x0000000149E81320
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F3730(void*, unsigned char);   // 0x00000001405F3730
void sub_00000001405F5250(void*, void*, int, unsigned char*);   // 0x00000001405F5250
bool sub_00000001405F7F20(void*, unsigned char);   // 0x00000001405F7F20
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A41E30(UNIT*);   // 0x0000000140A41E30
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140AEF020(unsigned char);   // 0x0000000140AEF020
int sub_0000000140AEF0E0(unsigned char, Object_140AEF0E0*);   // 0x0000000140AEF0E0
int sub_0000000140B19760(void*, unsigned int, unsigned int);   // 0x0000000140B19760

// 0x00000001405F42E0
int sub_00000001405F42E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = 0x2074696C;
    if (nArg2 == 0)
    {
        int nLocal2 = 0;
        void* pLocal3 = sub_000000014054A2F0(pArg1, &nLocal2);
        if (pLocal3)
        {
            if (sub_0000000140AEF020(nArg5))
            {
                if (nArg4 != 17 && nArg4 != 0)
                {
                    void* pLocal4;
                    sub_00000001405F5250(pArg1, pLocal3, nArg2, (unsigned char*)(&pLocal4));
                    int nLocal5 = sub_0000000140AEF0E0(nArg5, (Object_140AEF0E0*)(&pLocal4));
                    nLocal1 = g_0000000149E81320[nLocal5];
                }
            }
            else
            {
                nLocal1 = sub_00000001405F3730(pArg1, nArg5);
                if (nLocal1 == 0)
                {
                    UNIT* pLocal6 = (UNIT*)sub_0000000140A6CD30(pLocal3, nArg5);
                    if (pLocal6 && sub_0000000140A4A4B0(pLocal6))
                        nLocal1 = sub_0000000140A41E30(pLocal6);
                }
            }
        }
    }
    else if (nArg2 == 1)
    {
        bool bLocal7 = sub_00000001405F7F20(pArg1, nArg5);
        unsigned char nLocal8 = 1;
        if (nArg4 == 12 || nArg4 == 0)
            nLocal8 = sub_00000001403A8D60(UNITS_GetDataSet((UNIT const*)pArg1), nArg3, 16) ? true : false;
        if (nLocal8)
            nLocal1 = sub_0000000140B19760(pArg1, nArg5, bLocal7);
    }
    if (nLocal1 == 0)
        nLocal1 = 0x2074696C;
    return nLocal1;
}
