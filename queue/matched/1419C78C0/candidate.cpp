// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403DEC20;
struct Object_1419C78C0;
struct Object_1419C78C0
{
    long long _unk0x00[2];
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void sub_00000001403D3610(void*, void*);   // 0x00000001403D3610
void* sub_00000001403D9740(Object_14035E5A0*, Object_14035E5E0*, Object_1403DEC20*, void*);   // 0x00000001403D9740

// 0x00000001419C78C0
void* sub_00000001419C78C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419C78C0 tLocal2;
    sub_00000001403D3610(&tLocal2, pArg3);
    void* pLocal1 = sub_00000001403D9740((Object_14035E5A0*)pArg1, (Object_14035E5E0*)pArg2, (Object_1403DEC20*)(&tLocal2), pArg4);
    sub_0000000140355DA0(&tLocal2);
    return pLocal1;
}
