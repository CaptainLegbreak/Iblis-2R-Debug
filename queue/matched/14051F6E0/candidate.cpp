// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051F6E0;
struct Object_14051F6E0_1;
struct Object_14051F6E0_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_14051F6E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

void sub_000000014051EDB0(void*, int, int, unsigned char);   // 0x000000014051EDB0
int sub_0000000140521260(void*, int);   // 0x0000000140521260
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140535AB0(void*);   // 0x0000000140535AB0

// 0x000000014051F6E0
void sub_000000014051F6E0(void* pArg1)
{
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000140535AB0(&((Object_14051F6E0*)pArg1)->n1950); ++nLocal1)
    {
        void* pLocal2 = &((Object_14051F6E0*)pArg1)->n1950;
        Object_14051F6E0_1* pLocal3 = (Object_14051F6E0_1*)sub_00000001405319C0(pLocal2, (void*)(long long)nLocal1);
        void* pLocal4 = &pLocal3->n8C;
        int nLocal5 = sub_0000000140521260(pLocal4, 0);
        if (nLocal5 != -1)
            sub_000000014051EDB0(pArg1, nLocal1, nLocal5, 0);
        void* pLocal6 = &pLocal3->n8C;
        nLocal5 = sub_0000000140521260(pLocal6, 1);
        if (nLocal5 != -1)
            sub_000000014051EDB0(pArg1, nLocal1, nLocal5, 0);
    }
}
