// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DEC20;
struct Object_142F30E70;
struct Object_142F30E70
{
    long long _unk0x00[2];
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403D9740(Object_14035E5A0*, Object_14035E5E0*, Object_1403DEC20*, void*);   // 0x00000001403D9740
void sub_0000000142F3F6D0(void*, float);   // 0x0000000142F3F6D0

// 0x0000000142F30E70
void* sub_0000000142F30E70(void* pArg1, void* pArg2, float fArg3, void* pArg4)
{
    Object_142F30E70 tLocal2;
    sub_0000000142F3F6D0(&tLocal2, fArg3);
    void* pLocal1 = sub_00000001403D9740((Object_14035E5A0*)pArg1, (Object_14035E5E0*)pArg2, (Object_1403DEC20*)(&tLocal2), pArg4);
    sub_0000000140355DA0(&tLocal2);
    return pLocal1;
}
