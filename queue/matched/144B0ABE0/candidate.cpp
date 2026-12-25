// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0ABE0;
struct Object_144B0ABE0
{
    char _unk0x00[0x38];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
void* sub_0000000144A225C0(void*, void*);   // 0x0000000144A225C0
bool sub_0000000144B0AB80(unsigned short);   // 0x0000000144B0AB80
void* sub_0000000144B0B590(void*, void*);   // 0x0000000144B0B590
void* sub_0000000144B0B770(void*, void*, void*);   // 0x0000000144B0B770

// 0x0000000144B0ABE0
unsigned char sub_0000000144B0ABE0(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_00000001433B3DF0(pArg2);
    long long nLocal2 = (long long)sub_00000001433B3DF0(pArg1);
    unsigned short* pLocal3 = (unsigned short*)sub_00000001433B29D0(pArg1);
    for (;;)
    {
        Object_144B0ABE0 tLocal4;
        unsigned char nLocal5;
        sub_000000014337AD40(&tLocal4, pLocal3, sub_000000014337AD30(&nLocal5));
        long long nLocal6 = (long long)sub_0000000144B0B770(&tLocal4, pArg2, nullptr);
        if (nLocal6 == -1)
        {
            unsigned char nLocal7 = 0;
            sub_000000014337E900(&tLocal4);
            return nLocal7;
        }
        unsigned char nLocal8 = 0;
        if ((unsigned long long)sub_0000000144B0B590(&tLocal4, (void*)nLocal6) != (unsigned long long)sub_0000000144A225C0(pArg1, nullptr) && !sub_0000000144B0AB80(*(short*)sub_0000000144B0B590(&tLocal4, (void*)(nLocal6 - 1))))
            nLocal8 = 1;
        if (pLocal3[nLocal6 + nLocal1] && !sub_0000000144B0AB80(pLocal3[nLocal6 + nLocal1]))
            nLocal8 = 1;
        if (nLocal8)
        {
            nLocal2 -= nLocal1;
            if ((unsigned long long)nLocal2 <= 0)
            {
                unsigned char nLocal9 = 0;
                sub_000000014337E900(&tLocal4);
                return nLocal9;
            }
            pLocal3 = &pLocal3[nLocal6 + nLocal1];
            sub_000000014337E900(&tLocal4);
            continue;
        }
        unsigned char nLocal10 = 1;
        sub_000000014337E900(&tLocal4);
        return nLocal10;
    }
}
