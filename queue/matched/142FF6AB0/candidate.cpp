// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FF6240;
struct Object_142FF6AB0;
struct Object_142FF6AB0
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};

void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
void sub_0000000142B3E9E0(void*);   // 0x0000000142B3E9E0
void sub_0000000142F5BEA0(void*, int, void*);   // 0x0000000142F5BEA0
void* sub_0000000142FF6240(Object_142FF6240*, void*, void*);   // 0x0000000142FF6240
void sub_0000000142FF6F70(void*, void*);   // 0x0000000142FF6F70

// 0x0000000142FF6AB0
void* sub_0000000142FF6AB0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_142FF6AB0 tLocal1;
    sub_0000000142FF6240((Object_142FF6240*)pArg1, &tLocal1, pArg3);
    if (!tLocal1.n08)
    {
        void* pLocal3;
        void* pLocal2 = &pLocal3;
        sub_0000000142F5BEA0(sub_0000000141549BC0(pLocal2, &tLocal1), nArg4, pArg5);
    }
    sub_0000000142FF6F70(pArg2, &tLocal1);
    sub_0000000142B3E9E0(&tLocal1);
    return pArg2;
}
