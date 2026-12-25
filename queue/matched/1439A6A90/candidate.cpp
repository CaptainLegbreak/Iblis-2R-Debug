// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A6A70;
struct Object_1439A72D0;
struct Object_1439A72D0
{
    char _unk0x00[0x18];
};

void* sub_00000001439A5D00(void*, void*, void*);   // 0x00000001439A5D00
bool sub_00000001439A5EE0(void*, void*, void*);   // 0x00000001439A5EE0
bool sub_00000001439A60D0(void*, void*, void*);   // 0x00000001439A60D0
void sub_00000001439A6440(void*, void*, void*, unsigned char);   // 0x00000001439A6440
void* sub_00000001439A6A70(Object_1439A6A70*);   // 0x00000001439A6A70
void* sub_00000001439A72D0(Object_1439A72D0*);   // 0x00000001439A72D0
void sub_00000001439A8340(void*, void*);   // 0x00000001439A8340

// 0x00000001439A6A90
void* sub_00000001439A6A90(void* pArg1, Object_1439A72D0* pArg2, Object_1439A72D0* pArg3, unsigned char nArg4)
{
    Object_1439A72D0* pLocal1 = &pArg2[pArg3 - pArg2 >> 1];
    sub_00000001439A6440(pArg2, pLocal1, sub_00000001439A72D0(pArg3), nArg4);
    Object_1439A72D0* pLocal2 = pLocal1;
    Object_1439A72D0* pLocal3 = (Object_1439A72D0*)sub_00000001439A6A70((Object_1439A6A70*)pLocal2);
    while (pArg2 < pLocal2 && !sub_00000001439A60D0(&nArg4, sub_00000001439A72D0(pLocal2), pLocal2) && !sub_00000001439A5EE0(&nArg4, pLocal2, sub_00000001439A72D0(pLocal2)))
    {
        --pLocal2;
    }
    while (pLocal3 < pArg3 && !sub_00000001439A60D0(&nArg4, pLocal3, pLocal2) && !sub_00000001439A5EE0(&nArg4, pLocal2, pLocal3))
    {
        ++pLocal3;
    }
    Object_1439A72D0* pLocal4 = pLocal3;
    Object_1439A72D0* pLocal5 = pLocal2;
    for (;;)
    {
        for (; pLocal4 < pArg3; ++pLocal4)
        {
            if (sub_00000001439A60D0(&nArg4, pLocal2, pLocal4))
                continue;
            else if (sub_00000001439A5EE0(&nArg4, pLocal4, pLocal2))
                break;
            else if (pLocal3 != pLocal4)
            {
                sub_00000001439A8340(pLocal3, pLocal4);
                ++pLocal3;
            }
            else
                ++pLocal3;
        }
        for (; pArg2 < pLocal5; --pLocal5)
        {
            if (sub_00000001439A60D0(&nArg4, sub_00000001439A72D0(pLocal5), pLocal2))
                continue;
            else if (sub_00000001439A5EE0(&nArg4, pLocal2, sub_00000001439A72D0(pLocal5)))
                break;
            else
            {
                --pLocal2;
                if ((void*)pLocal2 != (void*)sub_00000001439A72D0(pLocal5))
                    sub_00000001439A8340(pLocal2, sub_00000001439A72D0(pLocal5));
            }
        }
        if (pLocal5 == pArg2 && pLocal4 == pArg3)
        {
            sub_00000001439A5D00(pArg1, &pLocal2, &pLocal3);
            return pArg1;
        }
        if (pLocal5 == pArg2)
        {
            if (pLocal3 != pLocal4)
                sub_00000001439A8340(pLocal2, pLocal3);
            ++pLocal3;
            sub_00000001439A8340(pLocal2, pLocal4);
            ++pLocal2;
            ++pLocal4;
        }
        else if (pLocal4 == pArg3)
        {
            --pLocal5;
            --pLocal2;
            if (pLocal5 != pLocal2)
                sub_00000001439A8340(pLocal5, pLocal2);
            --pLocal3;
            sub_00000001439A8340(pLocal2, pLocal3);
        }
        else
        {
            --pLocal5;
            sub_00000001439A8340(pLocal4, pLocal5);
            ++pLocal4;
        }
    }
}
