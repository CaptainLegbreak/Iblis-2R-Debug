// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD14C0;
struct Object_143DD14C0
{
    char _unk0x00[0x220];
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
int sub_0000000143DD1460(void*, void*);   // 0x0000000143DD1460
bool sub_0000000143DD1B10(void*);   // 0x0000000143DD1B10
void* sub_0000000143DD1CA0(void*, void*);   // 0x0000000143DD1CA0
void* sub_0000000143DD3F80(void*);   // 0x0000000143DD3F80
void sub_0000000143DD4450(void*);   // 0x0000000143DD4450

// 0x0000000143DD14C0
int sub_0000000143DD14C0(void* pArg1, int* pArg2, void** pArg3)
{
    int nLocal1 = 2;
    *pArg2 = 0;
    *pArg3 = (void*)-1;
    if (sub_0000000143DD1B10(pArg1))
    {
        nLocal1 = 0;
        Object_143DD14C0 tLocal2;
        sub_0000000143DD3F80(&tLocal2);
        sub_0000000143DD1CA0(pArg1, &tLocal2);
        for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000142F15C90(&tLocal2); ++nLocal3)
        {
            int nLocal4 = 0;
            sub_0000000143DD1460(*(void**)sub_0000000142F0EFF0(&tLocal2, (void*)(long long)nLocal3), &nLocal4);
            if (nLocal4 > *pArg2)
            {
                *pArg2 = nLocal4;
                *pArg3 = *(void**)sub_0000000142F0EFF0(&tLocal2, (void*)(long long)nLocal3);
            }
        }
        sub_0000000143DD4450(&tLocal2);
    }
    return nLocal1;
}
