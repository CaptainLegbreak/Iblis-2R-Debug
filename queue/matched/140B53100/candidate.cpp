// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B53100;
struct Object_140B53100_1;
struct Object_140B53100_1
{
    char _unk0x00[0x810];
    unsigned int n810;                      // 0x810
    int n814;                               // 0x814
};
struct Object_140B53100
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    unsigned char an10[1];                  // 0x10
};

bool sub_0000000140362310(char*);   // 0x0000000140362310
void* sub_0000000140924F80(unsigned char);   // 0x0000000140924F80
void* sub_0000000140B53680(unsigned char, void*);   // 0x0000000140B53680
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140B53100
int sub_0000000140B53100(unsigned char nArg1, void* pArg2, unsigned int* pArg3, int* pArg4, unsigned int* pArg5)
{
    Object_140B53100* pLocal1 = (Object_140B53100*)sub_0000000140B53680(nArg1, pArg2);
    if (pLocal1)
    {
        *pArg3 = pLocal1->n08;
        *pArg4 = pLocal1->n0C;
        unsigned int nLocal2 = 0;
        for (; nLocal2 < pLocal1->n08 && nLocal2 < 144; ++nLocal2)
        {
            if (pLocal1->an10[(unsigned long long)nLocal2])
                break;
        }
        *pArg5 = nLocal2;
        return 1;
    }
    else
    {
        void* pLocal3 = sub_0000000140362310((char*)pArg2) ? (void*)"?\??" : pArg2;
        LogWrite((char const*)"AnimTbls", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\AnimTbls.cpp", 397, (char const*)"Failed to retrieve animation file '%s'.", pLocal3);
        Object_140B53100_1* pLocal4 = (Object_140B53100_1*)sub_0000000140924F80(nArg1);
        *pArg3 = pLocal4->n810;
        *pArg4 = pLocal4->n814;
        *pArg5 = *pArg3;
        return 0;
    }
}
