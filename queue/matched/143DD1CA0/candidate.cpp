// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DD1CA0;
struct Object_143DD1CA0_1;
struct Object_143DD1CA0
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_143DD1CA0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
bool sub_0000000143DD1A20(void*, void*);   // 0x0000000143DD1A20
void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
void* sub_0000000143DD61C0(void*);   // 0x0000000143DD61C0

// 0x0000000143DD1CA0
void* sub_0000000143DD1CA0(void* pArg1, void* pArg2)
{
    Object_143DD1CA0* pLocal1 = (Object_143DD1CA0*)sub_0000000143DD1C10(pArg1);
    if (pLocal1 && !sub_0000000143DD1A20(pArg1, pArg2))
    {
        int nLocal2 = 0;
        for (; (void*)(long long)nLocal2 < sub_0000000142F15C90(&pLocal1->n118); ++nLocal2)
        {
            void* pLocal3 = &pLocal1->n118;
            void* pLocal4 = ((Object_143DD1CA0_1*)sub_0000000142F0EFF0(pLocal3, (void*)(long long)nLocal2))->p00;
            if (pLocal4 != pArg1)
            {
                sub_0000000143DD1CA0(pLocal4, pArg2);
            }
        }
        if (sub_0000000142F15C90(pArg2) < sub_0000000143DD61C0(pArg2))
        {
            return sub_0000000143D39BB0(pArg2, &pArg1);
        }
    }
}
