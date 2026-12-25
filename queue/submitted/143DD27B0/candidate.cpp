// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD27B0;
struct Object_143DD27B0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
bool sub_0000000143DD1B10(void*);   // 0x0000000143DD1B10
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD1DA0(void*);   // 0x0000000143DD1DA0

// 0x0000000143DD27B0
int sub_0000000143DD27B0(void* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 2;
    *pArg2 = 1;
    Object_143DD27B0* pLocal2 = (Object_143DD27B0*)sub_0000000143DD1C10(pArg1);
    if (pLocal2)
    {
        nLocal1 = 0;
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000142F15C90(&pLocal2->n118); ++nLocal3)
        {
            void* pLocal4 = &pLocal2->n118;
            void* pLocal5 = *(void**)sub_0000000142F0EFF0(pLocal4, (void*)(long long)nLocal3);
            if (sub_0000000143DD1B10(pLocal5) && pLocal5 != pArg1)
            {
                void* pLocal6 = sub_0000000143DD1C10(pLocal5);
                int nLocal7;
                if (pLocal6 && (nLocal7 = sub_0000000143DD1DA0(pLocal6)) != 1)
                {
                    *pArg2 = 0;
                    break;
                }
            }
        }
    }
    return nLocal1;
}
