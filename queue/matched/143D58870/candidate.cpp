// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D58870;
struct Object_143D58870_1;
struct Object_143D58870
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_143D58870_1
{
    void* p00;                          // 0x00
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_00000001415C0530(void*);   // 0x00000001415C0530
void sub_0000000143D569F0(void*, void*, void*);   // 0x0000000143D569F0
void* sub_0000000143D64470(void*);   // 0x0000000143D64470

// 0x0000000143D58870
void* sub_0000000143D58870(Object_143D58870* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014052E040(pArg4);
    void* pLocal2 = sub_00000001415C0530(pArg3);
    sub_0000000143D569F0(pArg1, pLocal2, pLocal1);
    pArg1->p38 = ((Object_143D58870_1*)sub_0000000143D64470(pArg2))->p00;
    return pArg1;
}
