// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143681EE0;
struct Object_143681EE0_1;
struct Object_143681EE0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x10];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    char _unk0x50[0x28];
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    long long n90;                      // 0x90
    char _unk0x98[0x120];
    void* p1B8;                         // 0x1B8
};
struct Object_143681EE0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143680730(void*, void*, void*, void*, void*);   // 0x0000000143680730
extern "C" int feof(void*);

// 0x0000000143681EE0
void* sub_0000000143681EE0(Object_143681EE0* pArg1, void* pArg2, void* pArg3, Object_143681EE0_1* pArg4)
{
    void* pLocal1 = 0;
    switch ((unsigned long long)pArg1->p1B8)
    {
    case -1:
    case 0:
    case 268435456:
    case 268435457:
        return pArg1->p1B8;
    default:
    {
        if (pArg1->p78 != (void*)-1 && pArg1->n90 >= (long long)pArg1->p78)
        {
        }
        else
        {
            switch (pArg1->n18)
            {
            case 4:
            {
                pLocal1 = sub_0000000143680730(pArg2, (void*)1, pArg3, pArg1->p40, pArg4);
                break;
            }
            case 2:
                if (pArg1->p48 && feof(pArg1->p48))
                {
                    break;
                }
            default:
            {
                if (pArg1->p28)
                {
                    if (!(pArg1->n1C & 4))
                    {
                        if (pArg4->n00)
                        {
                            return (void*)0xFFFFFFFFFFFFFFFEULL;
                        }
                        pArg4->n00 = 1;
                    }
                    pLocal1 = ((void* (*)(void*, int, void*, void*))pArg1->p28)(pArg2, 1, pArg3, pArg1->p40);
                }
            }
            }
        }
        switch ((unsigned long long)pLocal1)
        {
        case -2:
            break;
        case -1:
        case 0:
        case 268435456:
        case 268435457:
            pArg1->p1B8 = pLocal1;
            break;
        default:
            pArg1->n90 += (long long)pLocal1;
            pArg1->p1B8 = pLocal1;
        }
        return pLocal1;
    }
    }
}
