// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459ECB00;
struct Object_1459ECB00
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140590550(void*, void*);   // 0x0000000140590550
void* sub_0000000145879070(void*, void*, void*);   // 0x0000000145879070
void* sub_0000000145879FE0(void*);   // 0x0000000145879FE0
void* data(void*);   // 0x000000014587AC60
void* sub_000000014587B270(void*);   // 0x000000014587B270
void sub_000000014587B300(void*, void*, void*);   // 0x000000014587B300
void sub_00000001458BEB20(void*, void*);   // 0x00000001458BEB20
void sub_00000001459EBE40(void*);   // 0x00000001459EBE40
void sub_00000001459ECDC0(void*, void*, void*);   // 0x00000001459ECDC0

// 0x00000001459ECB00
void sub_00000001459ECB00(Object_1459ECB00* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while ((unsigned long long)nArg3 > 0)
    {
        long long nLocal1 = *(long long*)sub_0000000140590550(&pArg1->n58, &nArg3);
        nArg3 -= nLocal1;
        sub_00000001459EBE40(pArg1);
        if (pArg5 > nullptr)
            sub_00000001459ECDC0(pArg1, pArg4, pArg5);
        while (nLocal1 != 0)
        {
            void* pLocal2 = sub_000000014587B270(&pArg1->n38);
            long long nLocal3 = *(long long*)sub_0000000140590550(&nLocal1, &pLocal2);
            void* pLocal4 = sub_0000000145879FE0(&pArg1->n30);
            void* pLocal5 = sub_000000014587B270(&pArg1->n38);
            void* pLocal6 = data(&pArg1->n38);
            sub_000000014587B300(pLocal4, pLocal6, pLocal5);
            void* pLocal7 = sub_0000000145879FE0(&pArg1->n30);
            void* pLocal8 = data(&pArg1->n38);
            sub_00000001458BEB20(pLocal7, pLocal8);
            sub_0000000145879070((void*)nArg2, data(&pArg1->n38), (void*)nLocal3);
            nArg2 += nLocal3;
            nLocal1 -= nLocal3;
        }
        sub_00000001459ECDC0(pArg1, pArg4, pArg5);
    }
}
