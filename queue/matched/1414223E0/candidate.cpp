// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414223E0;
struct Object_1414223E0
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    void* p130;                             // 0x130
    void* p138;                             // 0x138
};

void* sub_00000001403A9240(void*);   // 0x00000001403A9240
void* sub_00000001404B7390(void*);   // 0x00000001404B7390
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001412AECF0(void*, void*);   // 0x00000001412AECF0
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_00000001413B0230(void*, void*);   // 0x00000001413B0230
void* sub_000000014142A4B0(void*, void*);   // 0x000000014142A4B0

// 0x00000001414223E0
void sub_00000001414223E0(Object_1414223E0* pArg1)
{
    if (pArg1->p130)
    {
        void* pLocal1 = sub_00000001404B7390(sub_0000000140A2E750());
        void* pLocal2 = pArg1->p130;
        sub_000000014142A4B0(pLocal1, pLocal2);
    }
    if (pArg1->p138)
    {
        void* pLocal3 = sub_00000001403A9240(sub_0000000140A2E750());
        void* pLocal4 = pArg1->p138;
        sub_00000001413B0230(pLocal3, pLocal4);
    }
    void* pLocal5;
    sub_00000001412AECF0(&pLocal5, nullptr);
    sub_00000001412CFCB0(&pArg1->n128, &pLocal5);
    sub_00000001410932A0(&pLocal5);
}
