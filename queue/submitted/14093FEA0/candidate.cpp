// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FEA0;
struct Object_14094A1E0;
struct Object_14093FEA0
{
    char _unk0x00[0x84];
};

bool sub_0000000140938AE0(void*, void*);   // 0x0000000140938AE0
void* sub_0000000140949F90(void*);   // 0x0000000140949F90
void* sub_000000014094A1E0(Object_14094A1E0**);   // 0x000000014094A1E0

// 0x000000014093FEA0
void* sub_000000014093FEA0(void* pArg1, void* pArg2, Object_14093FEA0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938AE0(&pArg1, &pArg2); ++pArg3, sub_000000014094A1E0((Object_14094A1E0**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FEA0*)sub_0000000140949F90(&pArg1);
    }
    return pArg3;
}
