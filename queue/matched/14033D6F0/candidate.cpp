// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033D6F0;
struct Object_14033D6F0
{
    char _unk0x00[0x1014];
    unsigned char n1014;                    // 0x1014
    char _unk0x1015[0x3];
    unsigned char n1018;                    // 0x1018
};

bool sub_000000014033DF00(void*, void*, void*, int, int);   // 0x000000014033DF00
int sub_000000014033E450(void*, int, int);   // 0x000000014033E450
void* sub_000000014033E990(void*, int);   // 0x000000014033E990
void sub_000000014033F180(void*, int, int);   // 0x000000014033F180
void sub_000000014033F330(void*, void*, int);   // 0x000000014033F330

// 0x000000014033D6F0
void sub_000000014033D6F0(void* pArg1, Object_14033D6F0* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014033E990(pLocal1, 0);
    while (true)
    {
        void* pLocal3 = &pArg2->n1018;
        sub_000000014033F330(pLocal3, pLocal2, 0);
        void* pLocal4 = &pArg2->n1014;
        sub_000000014033F180(pLocal4, 1, 3);
        void* pLocal5 = pArg1;
        void* pLocal6;
        if (!sub_000000014033DF00(pLocal5, &pLocal2, pArg2, 3, 0) && (pLocal6 = &pArg2->n1014, sub_000000014033E450(pLocal6, 0x7FFFFFFF, 3)) == 1)
            continue;
        break;
    }
}
