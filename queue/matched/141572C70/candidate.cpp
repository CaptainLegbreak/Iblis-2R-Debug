// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141572C70;
struct Object_141572C70
{
    void* _unk0x00[3];
};

bool sub_0000000141576740(void*, void*);   // 0x0000000141576740
void* sub_0000000141576BF0(void*);   // 0x0000000141576BF0
void sub_0000000141576CF0(void*);   // 0x0000000141576CF0
void sub_0000000141578710(void*, void*);   // 0x0000000141578710

// 0x0000000141572C70
void* sub_0000000141572C70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000141576740(&pArg2, &pArg3); sub_0000000141576CF0(&pArg2))
    {
        void* pLocal1 = sub_0000000141576BF0(&pArg2);
        sub_0000000141578710(pArg4, pLocal1);
    }
    *(Object_141572C70*)pArg1 = *(Object_141572C70*)pArg4;
    return pArg1;
}
