// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145CB54CE[];   // 0x0000000145CB54CE
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
void* sub_0000000141611260(void*, char);   // 0x0000000141611260

// 0x00000001408E2650
void* sub_00000001408E2650(void* pArg1, char* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_0000000145CB54CE, (unsigned long long)sub_0000000140335370(&nLocal3));
    int nLocal4 = 0;
    char* pLocal5 = (char*)sub_0000000141611260(pArg2, (char)(nArg3 + 48));
    while (pArg2 && *pArg2)
    {
        char cLocal6 = *pArg2;
        if (cLocal6 == 37)
        {
            if (nLocal1)
                nLocal1 = 0;
            else
                nLocal1 = 1;
        }
        else if (nLocal1 && (cLocal6 == 100 || cLocal6 == 105 || cLocal6 == 117 || cLocal6 == 120 || cLocal6 == 88 || cLocal6 == 111 || cLocal6 == 101 || cLocal6 == 69 || cLocal6 == 70 || cLocal6 == 103 || cLocal6 == 71 || cLocal6 == 97 || cLocal6 == 65 || cLocal6 == 115 || cLocal6 == 99 || cLocal6 == 112 || cLocal6 == 67 || cLocal6 == 115 || cLocal6 == 110 || cLocal6 == 102))
        {
            if (!pLocal5 && nArg3 == nLocal4)
            {
                *pArg2 = 115;
                break;
            }
            ++nLocal4;
            sub_00000001403965F0(&tLocal2);
            nLocal1 = 0;
        }
        else if (nLocal1 && (cLocal6 == 45 || cLocal6 == 43 || cLocal6 == 32 || cLocal6 == 35 || cLocal6 == 46 || cLocal6 == 73 || cLocal6 == 104 || cLocal6 == 108 || cLocal6 == 113 || cLocal6 == 122 || cLocal6 == 116 || cLocal6 == 106 || cLocal6 == 119 || cLocal6 == 76))
        {
            if (nArg3 == nLocal4)
                sub_00000001403D8E40(&tLocal2, cLocal6);
        }
        else if (nLocal1 && bcIsDigit(cLocal6))
        {
            if (pLocal5 == pArg2 || !pLocal5 && nArg3 == nLocal4)
                break;
            ++nLocal4;
            sub_00000001403965F0(&tLocal2);
            nLocal1 = 0;
        }
        else if (nLocal1)
        {
            sub_00000001403965F0(&tLocal2);
            nLocal1 = 0;
        }
        ++pArg2;
    }
    sub_0000000140335390(pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg1;
}
