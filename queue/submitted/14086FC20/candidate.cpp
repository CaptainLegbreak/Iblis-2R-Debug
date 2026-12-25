// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086FC20;
struct Object_14086FC20_1;
struct Object_14086FC20_2;
struct Object_1408747E0_1;
struct Object_14086FC20_2
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
};
struct Object_14086FC20_1
{
    int n00;                                // 0x00
    char _unk0x04[0xFC];
};
struct Object_14086FC20
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    long long n10;                          // 0x10
    void** p18;                             // 0x18
};

void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_000000014086F900(int);   // 0x000000014086F900
int sub_000000014086F9E0(int, void*);   // 0x000000014086F9E0
int sub_000000014086FAA0(int);   // 0x000000014086FAA0
void sub_000000014086FB60(void*, int, void*);   // 0x000000014086FB60
bool sub_00000001408747E0(Object_1408747E0_1*, void*);   // 0x00000001408747E0
int sub_00000001419D8E10(void*, int, void*);   // 0x00000001419D8E10
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
bool sub_00000001419DA4F0(void*, int);   // 0x00000001419DA4F0
int sub_00000001419F3510(unsigned char*, int);   // 0x00000001419F3510
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0

// 0x000000014086FC20
void sub_000000014086FC20(Object_14086FC20_2* pArg1, Object_14086FC20* pArg2, unsigned char nArg3, Object_1408747E0_1* pArg4)
{
    sub_000000014295CBA0(2, nullptr, 1);
    for (Object_14086FC20* pLocal1 = pArg2; pLocal1->n08 != 0; ++pLocal1)
    {
        if (!sub_00000001408747E0(pArg4, pLocal1))
            continue;
        int nLocal2 = sub_000000014086F900(pLocal1->n08);
        if (nLocal2 == 0)
            continue;
        Object_14086FC20_1* pLocal3 = nullptr;
        Object_14086FC20_1 tLocal4;
        switch (pLocal1->n08)
        {
        case 19:
            pLocal3 = (Object_14086FC20_1*)(&pArg1->an02[pLocal1->n10]);
            nLocal2 = 7;
            break;
        case 11:
        case 13:
        case 15:
            pLocal3 = (Object_14086FC20_1*)((long long)pArg1 + pLocal1->n10);
            if (pLocal1->p18)
            {
                int nLocal5 = sub_000000014086F9E0(nLocal2, pLocal3);
                if (nLocal5 == sub_000000014086FAA0(nLocal2))
                {
                    if (nArg3)
                        pLocal3 = nullptr;
                }
                else
                {
                    void** pLocal6 = pLocal1->p18;
                    if (sub_00000001419DA4F0(*pLocal6, nLocal5) && sub_00000001419D8E10(*pLocal6, nLocal5, &tLocal4))
                    {
                        pLocal3 = &tLocal4;
                        nLocal2 = 7;
                    }
                }
            }
            break;
        case 21:
        case 22:
        case 23:
            pLocal3 = (Object_14086FC20_1*)((long long)pArg1 + pLocal1->n10);
            if (pLocal1->p18)
            {
                int nLocal7 = sub_000000014086F9E0(nLocal2, pLocal3);
                if (nLocal7 == sub_000000014086FAA0(nLocal2))
                {
                    if (nArg3)
                        pLocal3 = nullptr;
                }
                else
                {
                    void** pLocal8 = pLocal1->p18;
                    Object_14086FC20_1* pLocal9 = (Object_14086FC20_1*)sub_00000001419D95A0(*pLocal8, nLocal7, 0);
                    if (pLocal9)
                    {
                        pLocal3 = pLocal9;
                        nLocal2 = 7;
                    }
                }
            }
            break;
        case 29:
            pLocal3 = (Object_14086FC20_1*)((long long)pArg1 + pLocal1->n10);
            if (sub_00000001419F3510((unsigned char*)pLocal3, pLocal1->n0C))
            {
                sub_00000001403BE0C0(&tLocal4, (void*)"true");
                pLocal3 = &tLocal4;
                nLocal2 = 7;
            }
            else if (nArg3)
                pLocal3 = nullptr;
            else
            {
                sub_00000001403BE0C0(&tLocal4, (void*)"false");
                pLocal3 = &tLocal4;
                nLocal2 = 7;
            }
            break;
        case 28:
            pLocal3 = (Object_14086FC20_1*)((long long)pArg1 + pLocal1->n10);
            if (pLocal3->n00 != -1)
            {
                sub_00000001403BE0C0(&tLocal4, (void*)"code active");
                pLocal3 = &tLocal4;
                nLocal2 = 7;
            }
            else if (nArg3)
                pLocal3 = nullptr;
            else
            {
                sub_00000001403BE0C0(&tLocal4, (void*)"no code");
                pLocal3 = &tLocal4;
                nLocal2 = 7;
            }
            break;
        default:
            pLocal3 = (Object_14086FC20_1*)((long long)pArg1 + pLocal1->n10);
        }
        if (pLocal3)
            sub_000000014086FB60(pLocal1->p00, nLocal2, pLocal3);
    }
    sub_000000014295CBA0(1, nullptr, 1);
}
