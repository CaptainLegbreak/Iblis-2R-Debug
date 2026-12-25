// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A13120;
struct Object_141A13120
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_0000000140691970(void*, void*);   // 0x0000000140691970
void* sub_0000000141A13B20(void*, void*);   // 0x0000000141A13B20
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40

// 0x0000000141A13120
void sub_0000000141A13120(Object_141A13120* pArg1, void* pArg2, void* pArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001403B8000(&pArg1->n18); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n18;
        void* pLocal3 = sub_00000001403C02D0(pLocal2, (void*)nLocal1);
        if (!sub_00000001403975D0(pLocal3))
        {
            unsigned char nLocal4 = 1;
            for (long long nLocal5 = 0; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000140363840(pArg2) && (unsigned long long)nLocal5 < (unsigned long long)sub_0000000140363840(pLocal3); ++nLocal5)
            {
                void* pLocal6;
                void* pLocal7;
                if ((pLocal7 = sub_0000000140691970(pLocal3, (void*)nLocal5), (pLocal6 = sub_0000000140691970(pArg2, (void*)nLocal5), sub_0000000143776D40((char*)pLocal6, (char*)pLocal7, 1))))
                {
                    nLocal4 = 0;
                    break;
                }
            }
            if (nLocal4)
                sub_0000000141A13B20(pArg3, pLocal3);
        }
    }
}
