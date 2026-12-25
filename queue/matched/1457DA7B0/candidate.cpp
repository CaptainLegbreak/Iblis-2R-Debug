// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457DA7B0;
struct Object_1457DA7B0
{
    void* _unk0x00[3];
};

void sub_00000001457D4990(void*, void*);   // 0x00000001457D4990
void* sub_00000001457D6CB0(void*, void*, void*);   // 0x00000001457D6CB0

// 0x00000001457DA7B0
void* sub_00000001457DA7B0(void* pArg1, void* pArg2, double fArg3)
{
    int nLocal1 = 1;
    Object_1457DA7B0 tLocal2;
    sub_00000001457D4990(pArg2, sub_00000001457D6CB0(&tLocal2, &fArg3, &nLocal1));
    return pArg2;
}
