// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1A5E0;
struct Object_142A1A5E0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x218];
    unsigned char n248;                     // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DE10(void*);   // 0x0000000141A0DE10
void sub_0000000142A1BE90(void*, void*);   // 0x0000000142A1BE90
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A2F410(void*, void*);   // 0x0000000142A2F410

// 0x0000000142A1A5E0
void sub_0000000142A1A5E0(Object_142A1A5E0* pArg1, void* pArg2)
{
    sub_000000014107AFC0(&pArg1->n248);
    if (pArg2)
    {
        if (pArg1->p28)
        {
            void* pLocal1 = pArg1->p28;
            sub_0000000142A2F410(pLocal1, pArg2);
        }
        else
            sub_0000000142A1BE90(pArg1, pArg2);
    }
    else if (pArg1->p28)
    {
        sub_0000000141A0DE10(pArg1->p28);
        pArg1->p28 = nullptr;
    }
    sub_0000000140421040(&pArg1->n248);
}
