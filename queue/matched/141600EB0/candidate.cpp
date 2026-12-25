// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407BC9C0;

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000141600EB0
void sub_0000000141600EB0(Object_1407BC9C0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = *(int*)sub_00000001403BE2E0(&nArg2, &nLocal1);
    void* pLocal3 = sub_00000001407BC9C0(pArg1, nLocal2);
    while (nLocal2 > 0 && pLocal3 && !sub_000000014040F370(pLocal3))
    {
        --nLocal2;
        pLocal3 = sub_00000001407BC9C0(pArg1, nLocal2);
    }
    if (pLocal3)
        sub_00000001415E7330(pLocal3);
}
