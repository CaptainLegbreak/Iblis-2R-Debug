// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385960;
struct Object_143C6BAA0;
struct Object_143C6BAA0_1;
struct Object_143C6BAA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143C6BAA0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140385960
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
bool sub_0000000143C6BC70(void*, void*, void*);   // 0x0000000143C6BC70
void* sub_0000000143C7D410(void*, void*);   // 0x0000000143C7D410
void* sub_0000000143C89F00(void*);   // 0x0000000143C89F00

// 0x0000000143C6BAA0
bool sub_0000000143C6BAA0(Object_143C6BAA0* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    Object_140385960 tLocal2;
    sub_0000000140385960(&tLocal2);
    bool bLocal3 = sub_0000000143C6BC70(pArg1, pArg2, &tLocal2);
    if (!sub_00000001403975D0(pArg2))
    {
        for (int nLocal4 = 0; (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000143C89F00(&pArg1->n18); ++nLocal4)
        {
            if (bLocal3)
            {
                void* pLocal5;
                if (*(int*)(pLocal5 = &pArg1->n18, sub_0000000143C7D410(pLocal5, (void*)(long long)nLocal4)) == tLocal2.n00)
                {
                    void* pLocal6 = &pArg1->n18;
                    sub_00000001415C2CC0(pArg3, sub_0000000143C7D410(pLocal6, (void*)(long long)nLocal4));
                    bLocal1 = true;
                    break;
                }
            }
            else
            {
                void* pLocal7 = &pArg1->n18;
                if (sub_000000014034CF20(&((Object_143C6BAA0_1*)sub_0000000143C7D410(pLocal7, (void*)(long long)nLocal4))->n08, pArg2))
                {
                    void* pLocal8 = &pArg1->n18;
                    sub_00000001415C2CC0(pArg3, sub_0000000143C7D410(pLocal8, (void*)(long long)nLocal4));
                    bLocal1 = true;
                    break;
                }
            }
        }
    }
    bool bLocal9 = bLocal1;
    sub_0000000140356AD0(&tLocal2);
    return bLocal9;
}
