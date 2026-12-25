// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1458781E0;
struct Object_1458781E0
{
    void* _unk0x00[4];
};

void* sub_0000000140885B60(void*, void*, void*);   // 0x0000000140885B60
void sub_0000000145877AC0(void*, void*, void*, void*);   // 0x0000000145877AC0
void sub_0000000145879C60(void*);   // 0x0000000145879C60
void* sub_0000000145879ED0(void*, void*);   // 0x0000000145879ED0
void* sub_000000014587ABF0(void*);   // 0x000000014587ABF0
void* sub_000000014587B270(void*);   // 0x000000014587B270

// 0x00000001458781E0
void* sub_00000001458781E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1458781E0 tLocal1;
    sub_0000000145877AC0(&tLocal1, pArg2, pArg3, pArg4);
    void* pLocal2 = sub_000000014587B270(&tLocal1);
    void* pLocal3 = sub_000000014587ABF0(sub_0000000145879ED0(&tLocal1, 0));
    sub_0000000140885B60(pArg1, pLocal3, pLocal2);
    sub_0000000145879C60(&tLocal1);
    return pArg1;
}
