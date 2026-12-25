// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143930FE0;
struct Object_143930FE0_1;
struct Object_143937580;
struct Object_143930FE0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_143930FE0
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x74];
    unsigned char nD0;                      // 0xD0
};

int sub_0000000143858520(int, int);   // 0x0000000143858520
int sub_0000000143858680(int, int);   // 0x0000000143858680
void* sub_0000000143925850(void*);   // 0x0000000143925850
void* sub_0000000143935310(void*, void*);   // 0x0000000143935310
void* sub_0000000143937580(Object_143937580*);   // 0x0000000143937580
void sub_000000014395C380(void*, void*, int, void*);   // 0x000000014395C380

// 0x0000000143930FE0
void sub_0000000143930FE0(Object_143930FE0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = &((unsigned char*)sub_0000000143925850(pArg2))[0];
    for (int nLocal2 = nArg3; nLocal2 <= nArg4; ++nLocal2)
    {
        void* pLocal3 = pLocal1;
        for (unsigned int nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_0000000143937580((Object_143937580*)(&pArg1->nD0)); ++nLocal4)
        {
            Object_143930FE0_1* pLocal5 = (Object_143930FE0_1*)sub_0000000143935310(&pArg1->nD0, (void*)(unsigned long long)nLocal4);
            if (sub_0000000143858680(nLocal2, pLocal5->n24))
                continue;
            int nLocal6 = sub_0000000143858520(pArg1->n54, pLocal5->n20);
            int nLocal7 = sub_0000000143858520(pArg1->n58, pLocal5->n20);
            sub_000000014395C380(&pLocal1, &pLocal3, pLocal5->n00, (void*)(long long)(nLocal7 - nLocal6 + 1));
        }
    }
}
