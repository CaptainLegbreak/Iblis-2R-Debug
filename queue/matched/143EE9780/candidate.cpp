// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE9780;
struct Object_143EE9780_1;
struct Object_143EE9780_1
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
};
struct Object_143EE9780
{
    char _unk0x00[0x1A0];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x58];
    unsigned char n200;                     // 0x200
};

int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void* sub_0000000143EED5B0(void*, void*);   // 0x0000000143EED5B0
void* sub_0000000143EEF8E0(void*);   // 0x0000000143EEF8E0
void* sub_0000000143F9B9D0(void*);   // 0x0000000143F9B9D0

// 0x0000000143EE9780
void sub_0000000143EE9780(Object_143EE9780* pArg1, unsigned char nArg2, int nArg3)
{
    void* pLocal1 = sub_0000000143F9B9D0(&pArg1->n200);
    int nLocal2 = 0;
    long long nLocal3 = (long long)sub_0000000143EEF8E0(pLocal1);
    for (; (unsigned long long)(long long)nLocal2 < nLocal3; ++nLocal2)
    {
        Object_143EE9780_1* pLocal4;
        if ((pLocal4 = (Object_143EE9780_1*)sub_0000000143EED5B0(pLocal1, (void*)(long long)nLocal2))->n02 == nArg3)
            break;
    }
    if ((long long)nLocal2 == nLocal3)
        return;
    void* pLocal5 = pArg1->p1A0;
    sub_00000001416872D0(pLocal5, nLocal2, 0, 0);
}
