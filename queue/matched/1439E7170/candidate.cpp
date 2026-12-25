// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E7170;
struct Object_1439E7170
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
void* sub_00000001439E2AA0(void*);   // 0x00000001439E2AA0
void* sub_00000001439E6740(void*, void*);   // 0x00000001439E6740
bool sub_00000001439E6BA0(void*, void*, unsigned char, int, int);   // 0x00000001439E6BA0
void* sub_00000001439E6E00(void*, int);   // 0x00000001439E6E00
void* sub_00000001439E6F30(void*);   // 0x00000001439E6F30
void* sub_00000001439E7530(void*);   // 0x00000001439E7530

// 0x00000001439E7170
void* sub_00000001439E7170(void* pArg1, unsigned char* pArg2)
{
    void* pLocal1 = pArg1;
    for (Object_1439E7170* pLocal2 = (Object_1439E7170*)sub_00000001439E6E00(pLocal1, 2); pLocal2; pLocal2 = (Object_1439E7170*)sub_00000001439E6F30(pLocal2))
    {
        void* pLocal3;
        if ((pLocal3 = &pLocal2->n10, sub_000000014033EA80(pLocal3, 0)) && !sub_00000001439E7530(pLocal2))
        {
            unsigned char nLocal4 = 1;
            void* pLocal5 = &pLocal2->n10;
            if (sub_00000001439E6BA0(pLocal5, &nLocal4, 0, 2, 0))
            {
                *pArg2 = 1;
                return pLocal2;
            }
        }
    }
    *pArg2 = 0;
    void* pLocal6 = pArg1;
    return sub_00000001439E6740(pArg1, sub_00000001439E2AA0(&pLocal6));
}
