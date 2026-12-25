// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145811AE0;
struct Object_145811AE0
{
    void* _unk0x00[3];
};

void sub_000000014515E280(void*, void*);   // 0x000000014515E280
void sub_00000001457DFBA0(void*);   // 0x00000001457DFBA0
void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10
void* sub_00000001458119B0(void*, void*, int);   // 0x00000001458119B0
void* sub_0000000145811D50(void*, void*);   // 0x0000000145811D50

// 0x0000000145811AE0
void* sub_0000000145811AE0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_145811AE0 tLocal1;
    sub_00000001458119B0(&tLocal1, pArg3, nArg4);
    void* pLocal2 = sub_00000001457DFE10(&tLocal1);
    sub_000000014515E280(pLocal2, pArg2);
    sub_0000000145811D50(pArg1, &tLocal1);
    sub_00000001457DFBA0(&tLocal1);
    return pArg1;
}
