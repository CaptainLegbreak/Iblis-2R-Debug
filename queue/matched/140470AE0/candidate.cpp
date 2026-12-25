// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140480FE0;
struct Object_140480FE0_1;
struct Object_140470AE0;
struct Object_140470AE0
{
    long long _unk0x00[14];
};

void* sub_0000000140472B50(void*);   // 0x0000000140472B50
void* sub_0000000140475FA0(void*, void*);   // 0x0000000140475FA0
void sub_00000001404772D0(void*);   // 0x00000001404772D0
void sub_0000000140480FE0(Object_140480FE0*, Object_140480FE0_1*);   // 0x0000000140480FE0

// 0x0000000140470AE0
void* sub_0000000140470AE0(void* pArg1, void* pArg2)
{
    Object_140470AE0 tLocal2;
    void* pLocal1 = sub_0000000140475FA0(&tLocal2, sub_0000000140472B50(pArg2));
    sub_0000000140480FE0((Object_140480FE0*)pLocal1, (Object_140480FE0_1*)pArg1);
    sub_00000001404772D0(&tLocal2);
    return pArg1;
}
