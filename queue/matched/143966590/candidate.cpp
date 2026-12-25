// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143966570;
struct Object_143966E10;
struct Object_143966E10
{
    char _unk0x00[0x38];
};

void* sub_0000000143964C50(void*, void*, void*);   // 0x0000000143964C50
bool sub_0000000143964D10(void*, void*, void*);   // 0x0000000143964D10
bool sub_0000000143965420(void*, void*, void*);   // 0x0000000143965420
void* sub_0000000143965FB0(void*, void*, void*, unsigned char);   // 0x0000000143965FB0
void* sub_0000000143966570(Object_143966570*);   // 0x0000000143966570
void* sub_0000000143966E10(Object_143966E10*);   // 0x0000000143966E10
void* sub_00000001439684D0(void*, void*);   // 0x00000001439684D0

// 0x0000000143966590
void* sub_0000000143966590(void* pArg1, Object_143966E10* pArg2, Object_143966E10* pArg3, unsigned char nArg4)
{
    Object_143966E10* pLocal1 = &pArg2[pArg3 - pArg2 >> 1];
    sub_0000000143965FB0(pArg2, pLocal1, sub_0000000143966E10(pArg3), nArg4);
    Object_143966E10* pLocal2 = pLocal1;
    Object_143966E10* pLocal3 = (Object_143966E10*)sub_0000000143966570((Object_143966570*)pLocal2);
    while (pArg2 < pLocal2 && !sub_0000000143965420(&nArg4, sub_0000000143966E10(pLocal2), pLocal2) && !sub_0000000143964D10(&nArg4, pLocal2, sub_0000000143966E10(pLocal2)))
    {
        --pLocal2;
    }
    while (pLocal3 < pArg3 && !sub_0000000143965420(&nArg4, pLocal3, pLocal2) && !sub_0000000143964D10(&nArg4, pLocal2, pLocal3))
    {
        ++pLocal3;
    }
    Object_143966E10* pLocal4 = pLocal3;
    Object_143966E10* pLocal5 = pLocal2;
    for (;;)
    {
        for (; pLocal4 < pArg3; ++pLocal4)
        {
            if (sub_0000000143965420(&nArg4, pLocal2, pLocal4))
                continue;
            else if (sub_0000000143964D10(&nArg4, pLocal4, pLocal2))
                break;
            else if (pLocal3 != pLocal4)
            {
                sub_00000001439684D0(pLocal3, pLocal4);
                ++pLocal3;
            }
            else
                ++pLocal3;
        }
        for (; pArg2 < pLocal5; --pLocal5)
        {
            if (sub_0000000143965420(&nArg4, sub_0000000143966E10(pLocal5), pLocal2))
                continue;
            else if (sub_0000000143964D10(&nArg4, pLocal2, sub_0000000143966E10(pLocal5)))
                break;
            else
            {
                --pLocal2;
                if ((void*)pLocal2 != (void*)sub_0000000143966E10(pLocal5))
                    sub_00000001439684D0(pLocal2, sub_0000000143966E10(pLocal5));
            }
        }
        if (pLocal5 == pArg2 && pLocal4 == pArg3)
        {
            sub_0000000143964C50(pArg1, &pLocal2, &pLocal3);
            return pArg1;
        }
        if (pLocal5 == pArg2)
        {
            if (pLocal3 != pLocal4)
                sub_00000001439684D0(pLocal2, pLocal3);
            ++pLocal3;
            sub_00000001439684D0(pLocal2, pLocal4);
            ++pLocal2;
            ++pLocal4;
        }
        else if (pLocal4 == pArg3)
        {
            --pLocal5;
            --pLocal2;
            if (pLocal5 != pLocal2)
                sub_00000001439684D0(pLocal5, pLocal2);
            --pLocal3;
            sub_00000001439684D0(pLocal2, pLocal3);
        }
        else
        {
            --pLocal5;
            sub_00000001439684D0(pLocal4, pLocal5);
            ++pLocal4;
        }
    }
}
