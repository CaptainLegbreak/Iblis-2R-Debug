// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A183D0;
struct Object_142A183D0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x88];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x0000000142A183D0
void sub_0000000142A183D0(Object_142A183D0* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 0;
    do
    {
        sub_000000014107AFC0(&pArg1->nC0);
        if (pArg1->nE8 != 0 && (unsigned long long)pArg1->pF0 != sub_000000014378F9F0())
        {
            if (nArg3)
            {
                pArg1->pF8 = pArg2;
                sub_0000000140421040(&pArg1->nC0);
                return;
            }
            sub_0000000140421040(&pArg1->nC0);
            void* pLocal2 = sub_00000001403622E0((void*)50);
            sub_000000014378FC30(pLocal2);
        }
        else
            nLocal1 = 1;
    } while (!nLocal1);
    pArg1->p30 = pArg2;
    pArg1->pF8 = nullptr;
    sub_0000000140421040(&pArg1->nC0);
}
