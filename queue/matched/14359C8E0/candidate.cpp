// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359C8E0;
struct Object_14359C8E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};

void* sub_00000001435A0B50(void*, unsigned int);   // 0x00000001435A0B50
void sub_00000001435A18B0(void*, unsigned int);   // 0x00000001435A18B0
void* sub_00000001435A1D00(void*, void*);   // 0x00000001435A1D00
int sub_00000001435A1E90(void*);   // 0x00000001435A1E90

// 0x000000014359C8E0
void* sub_000000014359C8E0(Object_14359C8E0* pArg1, void** pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < sub_00000001435A1E90(&pArg1->n20); ++nLocal1)
    {
        if (*(void***)sub_00000001435A0B50(&pArg1->n20, nLocal1) == pArg2)
        {
            sub_00000001435A18B0(&pArg1->n20, nLocal1);
            break;
        }
    }
    *pArg2 = (void*)-1;
    return sub_00000001435A1D00(&pArg1->n38, &pArg2);
}
