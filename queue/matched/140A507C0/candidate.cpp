// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140A40BB0;
struct UNIT;
struct Object_140A40BB0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

void sub_0000000140A40BB0(UNIT*, Object_140A40BB0*);   // 0x0000000140A40BB0
int sub_0000000140A50780(void*, void*);   // 0x0000000140A50780

// 0x0000000140A507C0
void sub_0000000140A507C0(UNIT* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    if (nArg3 != 0 && nArg4 > 86 && sub_0000000140A50780(pArg2, (void*)1))
    {
        Object_140A40BB0 tLocal1;
        if (nArg4 <= 96)
        {
            unsigned int nLocal2 = sub_0000000140A50780(pArg2, (void*)32);
            unsigned int nLocal3 = sub_0000000140A50780(pArg2, (void*)32);
            int nLocal4 = nArg4 <= 93 ? 0 : sub_0000000140A50780(pArg2, (void*)32);
            memset(&tLocal1.an00[0], 0, 8);
            for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
            {
                tLocal1.an00[nLocal5 + 8] = (unsigned char)(nLocal2 >> (nLocal5 << 3) & 0xFF);
            }
            for (int nLocal6 = 0; nLocal6 < 4; ++nLocal6)
            {
                tLocal1.an00[nLocal6 + 12] = (unsigned char)(nLocal3 >> (nLocal6 << 3) & 0xFF);
            }
        }
        else
        {
            for (int nLocal7 = 0; nLocal7 < 16; ++nLocal7)
            {
                tLocal1.an00[nLocal7] = sub_0000000140A50780(pArg2, (void*)8);
            }
        }
        sub_0000000140A40BB0(pArg1, &tLocal1);
    }
}
