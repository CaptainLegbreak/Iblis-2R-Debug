// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AD2E60;
struct Object_142AD2E60_1;
struct Object_142AD2E60_2;
// given back by value
struct Result_142AD2E60_142AD8EE0
{
    Result_142AD2E60_142AD8EE0(int);
    void* _unk0x00[25];
};
struct Object_142AD2E60
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_142AD2E60_1
{
    void* _unk0x00[25];
};
struct Object_142AD2E60_2
{
    void* p00;                          // 0x00
};

void sub_0000000142AD87A0(void*, void*);   // 0x0000000142AD87A0
void* sub_0000000142AD8BC0(void*);   // 0x0000000142AD8BC0
void sub_0000000142AD8C70(void*);   // 0x0000000142AD8C70
struct Owner_142AD2E60_142AD8EE0
{
    Result_142AD2E60_142AD8EE0 sub_0000000142AD8EE0(void*);   // 0x0000000142AD8EE0
};

// 0x0000000142AD2E60
void* sub_0000000142AD2E60(Object_142AD2E60_2* pArg1, Object_142AD2E60* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142AD8C70(&pArg4), pArg2 = (Object_142AD2E60*)(&pArg2->n1D8))
    {
        void* pLocal1 = (void*)&(const Result_142AD2E60_142AD8EE0&)((Owner_142AD2E60_142AD8EE0*)(&pArg5))->sub_0000000142AD8EE0(pArg2);
        sub_0000000142AD87A0(sub_0000000142AD8BC0(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
