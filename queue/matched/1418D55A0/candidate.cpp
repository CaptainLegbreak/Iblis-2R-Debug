// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418D30E0;
struct Object_1418D55A0;
struct Object_1418D55A0_1;
struct Object_1418D55A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_1418D55A0_1
{
    char n00;                           // 0x00
};

void* sub_00000001418CE400(void*);   // 0x00000001418CE400
// iblis: differs the caller takes 8 bytes
void* sub_00000001418D1FB0(void*);   // 0x00000001418D1FB0
bool sub_00000001418D2E00(unsigned char);   // 0x00000001418D2E00
void* sub_00000001418D30E0(Object_1418D30E0*, void*, void*, int, int);   // 0x00000001418D30E0
void* sub_00000001418D58A0(void*, void*, void*, void*);   // 0x00000001418D58A0

// 0x00000001418D55A0
unsigned long long sub_00000001418D55A0(Object_1418D55A0* pArg1, unsigned long long nArg2, void* pArg3)
{
    ++nArg2;
    void* pLocal1 = (void*)(nArg2 - (long long)sub_00000001418D1FB0(&pArg1->n00));
    void* pLocal2 = pArg1->p18;
    while ((long long)((char*)pLocal2 - nArg2) >= 4)
    {
        if (!sub_00000001418D2E00(((unsigned char*)((void*)nArg2))[0]))
        {
            goto L_18D573B;
        }
        if (!sub_00000001418D2E00(((unsigned char*)((void*)nArg2))[1]))
        {
            ++nArg2;
            goto L_18D573B;
        }
        if (!sub_00000001418D2E00(((unsigned char*)((void*)nArg2))[2]))
        {
            nArg2 += 2;
            goto L_18D573B;
        }
        if (!sub_00000001418D2E00(((unsigned char*)((void*)nArg2))[3]))
        {
            nArg2 += 3;
            goto L_18D573B;
        }
        nArg2 += 4;
    }
    for (;;)
    {
        if ((void*)nArg2 >= pLocal2)
        {
            unsigned char nLocal3;
            return (unsigned long long)sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal3, (void*)nArg2, 2, 0));
        }
        if (!sub_00000001418D2E00((unsigned char)((Object_1418D55A0_1*)nArg2)->n00))
        {
            break;
        }
        ++nArg2;
    }
L_18D573B:;
    if (((Object_1418D55A0_1*)nArg2)->n00 == 34)
    {
        ((long long*)pArg3)[0] = (long long)pLocal1;
        ((long long*)pArg3)[1] = nArg2 - (long long)sub_00000001418D1FB0(&pArg1->n00);
        ((Object_1418D55A0_1*)nArg2)->n00 = 0;
        return nArg2 + 1;
    }
    if (((Object_1418D55A0_1*)nArg2)->n00 >= 0 && ((Object_1418D55A0_1*)nArg2)->n00 < 32)
    {
        unsigned char nLocal4;
        return (unsigned long long)sub_00000001418CE400(sub_00000001418D30E0((Object_1418D30E0*)pArg1, &nLocal4, (void*)nArg2, 16, ((Object_1418D55A0_1*)nArg2)->n00));
    }
    else
    {
        return (unsigned long long)sub_00000001418D58A0(pArg1, (void*)nArg2, pArg3, pLocal1);
    }
}
