// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407BC9C0;
struct Object_1408AF210;

bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210

// 0x0000000141600A00
int sub_0000000141600A00(void* pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < sub_00000001408AF210((Object_1408AF210*)pArg1); ++nLocal2)
    {
        void* pLocal3 = sub_00000001407BC9C0((Object_1407BC9C0*)pArg1, nLocal2);
        if (pLocal3)
            nLocal1 += sub_000000014040F370(pLocal3) ? 1 : 0;
    }
    return nLocal1;
}
