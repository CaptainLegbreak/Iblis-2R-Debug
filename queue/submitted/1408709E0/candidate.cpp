// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140870920;
struct Object_1408709E0;
struct Object_1408709E0_1;
struct Object_1408747E0_1;
struct Object_1408709E0_1
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
};
struct Object_1408709E0
{
    int n00;                                // 0x00
    char _unk0x04[0xFC];
};
struct Object_140870920
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    void** p18;                             // 0x18
};

void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
int sub_000000014086F900(int);   // 0x000000014086F900
int sub_000000014086F9E0(int, void*);   // 0x000000014086F9E0
int sub_000000014086FAA0(int);   // 0x000000014086FAA0
void sub_000000014086FB60(void*, int, void*);   // 0x000000014086FB60
void sub_0000000140870120(void*, int, void*);   // 0x0000000140870120
void sub_0000000140870220(void*, int, void*, void*);   // 0x0000000140870220
void sub_00000001408705D0(void*, int, void*, void*);   // 0x00000001408705D0
void sub_0000000140870920(void*, Object_140870920*, void*);   // 0x0000000140870920
bool sub_00000001408747E0(Object_1408747E0_1*, void*);   // 0x00000001408747E0
int sub_00000001419D8E10(void*, int, void*);   // 0x00000001419D8E10
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
bool sub_00000001419DA4F0(void*, int);   // 0x00000001419DA4F0
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0

// 0x00000001408709E0
void sub_00000001408709E0(Object_1408709E0_1* pArg1, Object_140870920* pArg2, unsigned char nArg3, Object_1408747E0_1* pArg4)
{
    sub_000000014295CBA0(2, nullptr, 1);
    for (Object_140870920* pLocal1 = pArg2; pLocal1->n08 != 0; ++pLocal1)
    {
        if (!sub_00000001408747E0(pArg4, pLocal1))
            continue;
        int nLocal2 = sub_000000014086F900(pLocal1->n08);
        if (nLocal2 == 0)
            continue;
        int nLocal3 = 0;
        Object_1408709E0* pLocal4 = nullptr;
        void** pLocal5 = nullptr;
        Object_1408709E0 tLocal6;
        switch (pLocal1->n08)
        {
        case 19:
            pLocal4 = (Object_1408709E0*)(&pArg1->an02[pLocal1->n10]);
            nLocal2 = 7;
            break;
        case 11:
        case 13:
        case 15:
            pLocal4 = (Object_1408709E0*)((long long)pArg1 + pLocal1->n10);
            if (pLocal1->p18)
            {
                int nLocal7 = sub_000000014086F9E0(nLocal2, pLocal4);
                if (nLocal7 == sub_000000014086FAA0(nLocal2) && nArg3)
                    pLocal4 = nullptr;
                else
                {
                    pLocal5 = pLocal1->p18;
                    if (sub_00000001419DA4F0(*pLocal5, nLocal7) && sub_00000001419D8E10(*pLocal5, nLocal7, &tLocal6))
                        nLocal3 = 2;
                }
            }
            break;
        case 21:
        case 22:
        case 23:
            pLocal4 = (Object_1408709E0*)((long long)pArg1 + pLocal1->n10);
            if (pLocal1->p18)
            {
                int nLocal8 = sub_000000014086F9E0(nLocal2, pLocal4);
                if (nLocal8 == sub_000000014086FAA0(nLocal2) && nArg3)
                    pLocal4 = nullptr;
                else
                {
                    pLocal5 = pLocal1->p18;
                    void* pLocal9 = sub_00000001419D95A0(*pLocal5, nLocal8, 0);
                    if (pLocal9)
                        nLocal3 = 3;
                }
            }
            break;
        case 29:
            pLocal4 = (Object_1408709E0*)((long long)pArg1 + pLocal1->n10);
            nLocal3 = 4;
            break;
        case 28:
            pLocal4 = (Object_1408709E0*)((long long)pArg1 + pLocal1->n10);
            if (pLocal4->n00 != -1)
            {
                sub_00000001403BE0C0(&tLocal6, (void*)"code active");
                pLocal4 = &tLocal6;
                nLocal2 = 7;
            }
            else if (nArg3)
                pLocal4 = nullptr;
            else
            {
                sub_00000001403BE0C0(&tLocal6, (void*)"no code");
                pLocal4 = &tLocal6;
                nLocal2 = 7;
            }
            break;
        default:
            pLocal4 = (Object_1408709E0*)((long long)pArg1 + pLocal1->n10);
            nLocal3 = 1;
        }
        if (pLocal4)
        {
            switch (nLocal3)
            {
            case 0:
                sub_000000014086FB60(pLocal1->p00, nLocal2, pLocal4);
                break;
            case 1:
                sub_0000000140870120(pLocal1->p00, nLocal2, pLocal4);
                break;
            case 2:
                sub_0000000140870220(pLocal1->p00, nLocal2, pLocal5, pLocal4);
                break;
            case 3:
                sub_00000001408705D0(pLocal1->p00, nLocal2, pLocal5, pLocal4);
                break;
            case 4:
                sub_0000000140870920(pLocal1->p00, pLocal1, pLocal4);
            }
        }
    }
    sub_000000014295CBA0(1, nullptr, 1);
}
